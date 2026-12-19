#include "paintsplash.h"
#include "Class_025BBE7C.h"

static void visitEntry025BBE7C(u32 entryAddress, f32 value)
{
    u32 firstWord = *gabi::at<be<u32>>(entryAddress + 8u);
    u32 secondWord = *gabi::at<be<u32>>(entryAddress + 0xCu);
    if ((firstWord | secondWord) == 0) {
        return;
    }
    if (gabi::call<u32>(0x02414A40, entryAddress + 8u) == 0) {
        return;
    }
    u32 resolved = gabi::call<u32>(0x02414A40, entryAddress + 8u);
    u32 innerAddress = *gabi::at<be<u32>>(resolved + 0xCu);
    u32 functionAddress = *gabi::at<be<u32>>(innerAddress + 0x74u);
    gabi::call_ptr<void>(functionAddress, resolved, 0, value);
}

static void visitEntries025BBE7C(Class_025BBE7C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025BBE7C, void, self, value);
    u32 selfAddress = gabi::ea(self);
    for (u32 remaining = 4, entryAddress = selfAddress + 0x2A0u; remaining != 0; remaining--, entryAddress += 0x28u) {
        visitEntry025BBE7C(entryAddress, value);
    }
    if ((s32)self->field_0x19C == 0) {
        return;
    }
    for (u32 remaining = 10, entryAddress = selfAddress + 8u; remaining != 0; remaining--, entryAddress += 0x28u) {
        visitEntry025BBE7C(entryAddress, value);
    }
}

VERIFY(0x025BBE7C, visitEntries025BBE7C);
