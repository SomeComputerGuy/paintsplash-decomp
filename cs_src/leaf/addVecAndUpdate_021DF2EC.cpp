#include "paintsplash.h"

struct Self021DF2EC {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    u8 _pad0x130[0x130 - 0x18];
    be<f32> mField0x130;
};

struct Src021DF2EC {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Self021DF2EC, mField0x130, 0x130);
PAINTSPLASH_SIZE(Src021DF2EC, 0xC);

static void addVecAndUpdate021DF2EC(Self021DF2EC* self, Src021DF2EC* source)
{
    PAINTSPLASH_FUNC(0x021DF2EC, void, self, source);
    f32 selfZ = (f32)self->mZ; f32 sumX = gabi::fadds_ppc((f32)self->mX, (f32)source->mX); f32 sumY = gabi::fadds_ppc((f32)self->mY, (f32)source->mY);
    self->mX = sumX; self->mY = sumY; f32 sumZ = gabi::fadds_ppc(selfZ, (f32)source->mZ);
    self->mZ = sumZ; self->mField0x10 = sumY; self->mField0xC = sumX; self->mField0x14 = sumZ;
    gabi::call<void>(0x021DEAE8u, self, gabi::at<Self021DF2EC>(gabi::ea(self) + 0x130u), self);
}

VERIFY(0x021DF2EC, addVecAndUpdate021DF2EC);
