#include "paintsplash.h"
#include "g_globals.h"
struct FloatSlot024B2A8C {
    be<f32> mValue;
};
struct VecSource024B2A8C {
    u8 _pad0x78[0x78];
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};
PAINTSPLASH_OFFSET(VecSource024B2A8C, mX, 0x78);
PAINTSPLASH_OFFSET(VecSource024B2A8C, mY, 0x7C);
PAINTSPLASH_OFFSET(VecSource024B2A8C, mZ, 0x80);
static void copyVec3FromGlobal_024B2A8C(FloatSlot024B2A8C* outX, FloatSlot024B2A8C* outY, FloatSlot024B2A8C* outZ)
{
    PAINTSPLASH_FUNC(0x024B2A8C, void, outX, outY, outZ); u32 manager = gabi::load<u32>(0x100B5F40u);
    u32 sourceAddr = gabi::load<u32>(manager + 0x80u);
    u32 resultAddr = gabi::call<u32>(0x02159148, sourceAddr, 0u);
    VecSource024B2A8C* source = gabi::at<VecSource024B2A8C>(resultAddr); outX->mValue = source->mX; outY->mValue = source->mY; outZ->mValue = source->mZ; u32 state = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(state + 0x14u, 1u);
}
VERIFY(0x024B2A8C, copyVec3FromGlobal_024B2A8C);