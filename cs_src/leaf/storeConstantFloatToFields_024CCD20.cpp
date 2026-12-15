#include "paintsplash.h"

struct Singleton024CCD20 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024CCD20, mField0x14, 0x14);

struct FloatObject024CCD20 {
    u8 _pad0x154[0x154];
    be<f32> mField0x154;
    be<f32> mField0x158;
    be<f32> mField0x15C;
};

PAINTSPLASH_OFFSET(FloatObject024CCD20, mField0x154, 0x154);
PAINTSPLASH_OFFSET(FloatObject024CCD20, mField0x158, 0x158);
PAINTSPLASH_OFFSET(FloatObject024CCD20, mField0x15C, 0x15C);

static void storeConstantFloatToFields_024CCD20(u32 self)
{
    PAINTSPLASH_FUNC(0x024CCD20, void, self);
    u32 object = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    FloatObject024CCD20* floatObject = gabi::at<FloatObject024CCD20>(object);
    floatObject->mField0x154 = gabi::load<f32>(0x1005C45Cu);
    floatObject->mField0x15C = floatObject->mField0x154;
    floatObject->mField0x158 = floatObject->mField0x15C;
    Singleton024CCD20* singleton = gabi::at<Singleton024CCD20>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    singleton->mField0x14 = 1;
}

VERIFY(0x024CCD20, storeConstantFloatToFields_024CCD20);
