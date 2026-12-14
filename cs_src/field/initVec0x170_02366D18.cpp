#include "paintsplash.h"

struct InitVec0x17002366D18 {
    u8 _pad0x54[0x54];
    be<f32> mField0x54;
    u8 _pad0x170[0x118];
    be<f32> mField0x170;
    be<f32> mField0x174;
    be<f32> mField0x178;
    be<f32> mField0x17C;
    be<f32> mField0x180;
};

PAINTSPLASH_OFFSET(InitVec0x17002366D18, mField0x54, 0x54);
PAINTSPLASH_OFFSET(InitVec0x17002366D18, mField0x170, 0x170);
PAINTSPLASH_OFFSET(InitVec0x17002366D18, mField0x174, 0x174);
PAINTSPLASH_OFFSET(InitVec0x17002366D18, mField0x178, 0x178);
PAINTSPLASH_OFFSET(InitVec0x17002366D18, mField0x17C, 0x17C);
PAINTSPLASH_OFFSET(InitVec0x17002366D18, mField0x180, 0x180);

static void initVec0x170_02366D18(InitVec0x17002366D18* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02366D18, void, self, value);
    self->mField0x178 = self->mField0x180, self->mField0x170 = gabi::load<f32>(0x10039D2Cu), self->mField0x174 = value, self->mField0x17C = self->mField0x54;
}

VERIFY(0x02366D18, initVec0x170_02366D18);
