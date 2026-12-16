#include "paintsplash.h"

struct Vec024BA71C {
    be<u32> mPtr0x0;
    be<u32> mPtr0x4;
    u8 _pad0x8[0x40];
    be<f32> mVec0x48;
    be<f32> mVec0x4C;
    be<f32> mVec0x50;
};

PAINTSPLASH_OFFSET(Vec024BA71C, mPtr0x0, 0x0);
PAINTSPLASH_OFFSET(Vec024BA71C, mPtr0x4, 0x4);
PAINTSPLASH_OFFSET(Vec024BA71C, mVec0x48, 0x48);
PAINTSPLASH_OFFSET(Vec024BA71C, mVec0x4C, 0x4C);
PAINTSPLASH_OFFSET(Vec024BA71C, mVec0x50, 0x50);

static void decomp024BA71C(Vec024BA71C* self, f32 argF1, f32 argF2, f32 argF3)
{
    PAINTSPLASH_FUNC(0x024BA71C, void, self, argF1, argF2, argF3);
    if (((u32)self->mPtr0x0 | (u32)self->mPtr0x4) == 0)
        return;
    if (gabi::call<u32>(0x02414A40, self) == 0)
        return;
    u32 obj = gabi::call<u32>(0x02134D2C, gabi::call<u32>(0x02414A40, self));
    gabi::store<f32>(obj + 0x4C, argF2);
    gabi::store<f32>(obj + 0x50, argF3);
    gabi::store<f32>(obj + 0x48, argF1);
    u32 globals = 0x1005A0B4;
    gabi::store<f32>(obj + 0x12C, gabi::load<f32>(globals));
    u32 globalObj = gabi::call<u32>(0x0211CF98, gabi::load<u32>(globals + 0x5BE88));
    gabi::store<u32>(globalObj + 0x14, 1);
}

VERIFY(0x024BA71C, decomp024BA71C);
