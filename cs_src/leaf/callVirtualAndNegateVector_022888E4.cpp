#include "paintsplash.h"

struct Vtable022888E4 {
    u8 _pad0x4C[0x4C];
    gfn mSlot0x4C;
};

struct Nested022888E4 {
    gptr<Vtable022888E4> mVtable;
};

struct Source022888E4 {
    u8 _pad0x54[0x54];
    gptr<Nested022888E4> mNested0x54;
};

struct Vector022888E4 {
    u8 _pad0x4[0x4];
    be<f32> mFields[3];
};

PAINTSPLASH_OFFSET(Vtable022888E4, mSlot0x4C, 0x4C);
PAINTSPLASH_OFFSET(Source022888E4, mNested0x54, 0x54);
PAINTSPLASH_OFFSET(Vector022888E4, mFields, 0x4);

static void callVirtualAndNegateVector_022888E4(u32 unusedArgR3, u8* linkedObject, Source022888E4* source, Vector022888E4* dest)
{
    PAINTSPLASH_FUNC(0x022888E4, void, unusedArgR3, linkedObject, source, dest);
    gabi::call_ptr<void>(source->mNested0x54->mVtable->mSlot0x4C.get(), source->mNested0x54.get(), source, linkedObject + 4);
    for (u32 i = 0; i < 3; i++) {
        f32 value = dest->mFields[i].get();
        dest->mFields[i] = -value;
    }
}

VERIFY(0x022888E4, callVirtualAndNegateVector_022888E4);
