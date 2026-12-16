#include "paintsplash.h"

struct State02123924 {
    u8 _pad0x00[0x18];
    be<u32> mField0x18;
    be<u32> mField0x1C;
    u8 _pad0x20[0x08];
    be<u32> mField0x28;
    be<u32> mField0x2C;
    u8 _pad0x30[0x0C];
    be<u32> mField0x3C;
    be<u8> mField0x40;
    be<u8> mField0x41;
    be<u8> mField0x42;
    be<u8> mField0x43;
    be<u8> mField0x44;
    be<u8> mField0x45;
    u8 _pad0x46[0x02];
    be<u32> mTail0x48[27];
};

PAINTSPLASH_OFFSET(State02123924, mField0x18, 0x18);
PAINTSPLASH_OFFSET(State02123924, mField0x28, 0x28);
PAINTSPLASH_OFFSET(State02123924, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(State02123924, mField0x40, 0x40);
PAINTSPLASH_OFFSET(State02123924, mField0x45, 0x45);
PAINTSPLASH_OFFSET(State02123924, mTail0x48, 0x48);

static void resetState_02123924(State02123924* self)
{
    PAINTSPLASH_FUNC(0x02123924, void, self);
    gabi::call<void>(0x021302F0, gabi::at<State02123924>(gabi::ea(self) + 8u)); for (u32 i = 0; i < 27; i++) self->mTail0x48[i] = 0; self->mField0x40 = 0, self->mField0x44 = 0, self->mField0x43 = 0, self->mField0x3C = 0, self->mField0x41 = 0, self->mField0x45 = 0, self->mField0x18 = 0, self->mField0x1C = 0, self->mField0x28 = 0, self->mField0x2C = 0, self->mField0x42 = 0;
}

VERIFY(0x02123924, resetState_02123924);
