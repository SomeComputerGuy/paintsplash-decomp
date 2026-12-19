#include "paintsplash.h"
#include "g_globals.h"

struct FloatState023A03D8 {
    u8 _pad0x20[0x20];
    be<f32> mField0x20;
};

PAINTSPLASH_OFFSET(FloatState023A03D8, mField0x20, 0x20);

struct Holder023A03D8 {
    u8 _pad0xE0[0xE0];
    gptr<FloatState023A03D8> mState0xE0;
};

PAINTSPLASH_OFFSET(Holder023A03D8, mState0xE0, 0xE0);

static s32 isField0x20AboveGlobal_023A03D8(Holder023A03D8* self)
{
    PAINTSPLASH_FUNC(0x023A03D8, s32, self);
    return self->mState0xE0->mField0x20 > g_1003F1A0.get() ? 1 : 0;
}

VERIFY(0x023A03D8, isField0x20AboveGlobal_023A03D8);
