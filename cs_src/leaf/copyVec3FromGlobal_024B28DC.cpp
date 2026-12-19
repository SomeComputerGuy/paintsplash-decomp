#include "paintsplash.h"
#include "g_globals.h"
struct FloatSlot024B28DC {
    be<f32> mValue;
};
struct VecSource024B28DC {
    u8 _pad0x48[0x48];
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};
PAINTSPLASH_OFFSET(VecSource024B28DC, mX, 0x48);
PAINTSPLASH_OFFSET(VecSource024B28DC, mY, 0x4C);
PAINTSPLASH_OFFSET(VecSource024B28DC, mZ, 0x50);
static void copyVec3FromGlobal_024B28DC(FloatSlot024B28DC* outX, FloatSlot024B28DC* outY, FloatSlot024B28DC* outZ)
{
    PAINTSPLASH_FUNC(0x024B28DC, void, outX, outY, outZ); u32 manager = gabi::load<u32>(0x100B5F40u);
    u32 sourceAddr = gabi::load<u32>(manager + 0x80u);
    u32 resultAddr = gabi::call<u32>(0x02159148, sourceAddr, 0u);
    VecSource024B28DC* source = gabi::at<VecSource024B28DC>(resultAddr); outX->mValue = source->mX; outY->mValue = source->mY; outZ->mValue = source->mZ; u32 state = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(state + 0x14u, 1u);
}
VERIFY(0x024B28DC, copyVec3FromGlobal_024B28DC);