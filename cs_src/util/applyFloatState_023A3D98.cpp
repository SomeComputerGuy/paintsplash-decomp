#include "paintsplash.h"
#include "g_globals.h"

struct FloatState023A3D98 {
    u8 _pad0x101[0x101];
    be<u8> mEnabled0x101;
    u8 _pad0x102[0x2];
    be<f32> mField0x104;
};

PAINTSPLASH_OFFSET(FloatState023A3D98, mEnabled0x101, 0x101);
PAINTSPLASH_OFFSET(FloatState023A3D98, mField0x104, 0x104);

struct Holder023A3D98 {
    u8 _pad0xE0[0xE0];
    gptr<FloatState023A3D98> mState0xE0;
};

PAINTSPLASH_OFFSET(Holder023A3D98, mState0xE0, 0xE0);

static void applyFloatState_023A3D98(Holder023A3D98* self)
{
    PAINTSPLASH_FUNC(0x023A3D98, void, self);
    self->mState0xE0->mEnabled0x101 = 1;
    if (self->mState0xE0->mEnabled0x101 != 0) self->mState0xE0->mField0x104 = g_1003F1A0.get();
}

VERIFY(0x023A3D98, applyFloatState_023A3D98);
