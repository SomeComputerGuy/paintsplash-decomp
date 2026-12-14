#include "paintsplash.h"

struct InitVec0x190023677AC {
    u8 _pad0xA0[0xA0];
    be<f32> mField0xA0;
    u8 _pad0x190[0xEC];
    be<f32> mField0x190;
    be<f32> mField0x194;
    be<f32> mField0x198;
    be<f32> mField0x19C;
    be<f32> mField0x1A0;
};

PAINTSPLASH_OFFSET(InitVec0x190023677AC, mField0xA0, 0xA0);
PAINTSPLASH_OFFSET(InitVec0x190023677AC, mField0x190, 0x190);
PAINTSPLASH_OFFSET(InitVec0x190023677AC, mField0x194, 0x194);
PAINTSPLASH_OFFSET(InitVec0x190023677AC, mField0x198, 0x198);
PAINTSPLASH_OFFSET(InitVec0x190023677AC, mField0x19C, 0x19C);
PAINTSPLASH_OFFSET(InitVec0x190023677AC, mField0x1A0, 0x1A0);

static void initVec0x190AndField0xA0_023677AC(InitVec0x190023677AC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x023677AC, void, self, value);
    self->mField0xA0 = value, self->mField0x19C = value, self->mField0x190 = gabi::load<f32>(0x10039D2Cu), self->mField0x198 = self->mField0x1A0, self->mField0x194 = gabi::load<f32>(0x10039D2Cu);
}

VERIFY(0x023677AC, initVec0x190AndField0xA0_023677AC);
