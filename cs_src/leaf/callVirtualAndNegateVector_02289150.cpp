#include "paintsplash.h"

struct Vtable02289150 {
    u8 _pad0x54[0x54];
    gfn mSlot0x54;
};

struct Nested02289150 {
    gptr<Vtable02289150> mVtable;
};

struct Source02289150 {
    u8 _pad0x54[0x54];
    gptr<Nested02289150> mNested0x54;
};

struct Vector02289150 {
    u8 _pad0x4[0x4];
    be<f32> mFields[3];
};

PAINTSPLASH_OFFSET(Vtable02289150, mSlot0x54, 0x54);
PAINTSPLASH_OFFSET(Source02289150, mNested0x54, 0x54);
PAINTSPLASH_OFFSET(Vector02289150, mFields, 0x4);

static void callVirtualAndNegateVector_02289150(u32 unusedArgR3, u8* linkedObject, Source02289150* source, Vector02289150* dest)
{
    PAINTSPLASH_FUNC(0x02289150, void, unusedArgR3, linkedObject, source, dest);
    gabi::call_ptr<void>(source->mNested0x54->mVtable->mSlot0x54.get(), source->mNested0x54.get(), source, linkedObject + 4);
    for (u32 i = 0; i < 3; i++) {
        f32 value = dest->mFields[i].get();
        dest->mFields[i] = -value;
    }
}

VERIFY(0x02289150, callVirtualAndNegateVector_02289150);
