#include "paintsplash.h"
#include "Class_0271D5A8.h"

static s32 allocate0271D5A8(Class_0271D5A8* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0271D5A8, s32, self, arg4);
    if (arg4 == 0) {
        return -1;
    }
    u32 firstResult = gabi::call<u32>(0x0272CD80, self, arg4);
    if (firstResult != 0) {
        return (s32)firstResult;
    }
    if (self->field_0x10.get() != 0) {
        return 0;
    }
    u32 sizeField = self->field_0x8.get();
    if (sizeField < 0xEu) {
        return (s32)0xFF676988u;
    }
    u32 remaining = sizeField - 0xEu, secondResult = gabi::call<u32>(0x0271D3EC, self, (u8*)self + 0x40, 2u, arg4);
    if (secondResult != 0) {
        return (s32)secondResult;
    }
    if (remaining != 0) {
        u32 clamped = remaining;
        if (clamped > 0x400u) {
            clamped = 0x400u;
        }
        if (self->field_0x3C.get() == 0) {
            u32 allocated = gabi::call<u32>(0xC0004500, self->field_0x4.get(), clamped);
            self->field_0x3C = allocated;
            if (allocated == 0) {
                return (s32)0xFF676981u;
            }
        }
        u32 result = gabi::call<u32>(0x0271D2DC, self, self->field_0x3C.get(), clamped, arg4);
        if (result != 0) {
            return (s32)result;
        }
        remaining = clamped;
    }
    self->field_0x38 = (u16)remaining, self->field_0x10 = 1;
    Pair32 pair = gabi::call<Pair32>(0x0271D108, arg4, self->field_0x14.get() + self->field_0x8.get(), 1u);
    if ((s32)pair.r4 == -1) {
        gabi::call<u32>(0x0271D108, arg4, 0u, 3u);
    }
    return 0;
}

VERIFY(0x0271D5A8, allocate0271D5A8);
