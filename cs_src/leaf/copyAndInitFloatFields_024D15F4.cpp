#include "paintsplash.h"

struct Singleton024D15F4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024D15F4, mField0x14, 0x14);

struct FloatObject024D15F4 {
    u8 _pad0x130[0x130];
    be<f32> mField0x130;
    u8 _pad0x1B8[0x1B8 - 0x134];
    be<f32> mField0x1B8;
    be<f32> mField0x1BC;
};

PAINTSPLASH_OFFSET(FloatObject024D15F4, mField0x130, 0x130);
PAINTSPLASH_OFFSET(FloatObject024D15F4, mField0x1B8, 0x1B8);
PAINTSPLASH_OFFSET(FloatObject024D15F4, mField0x1BC, 0x1BC);

static void copyAndInitFloatFields_024D15F4(u32 self)
{
    PAINTSPLASH_FUNC(0x024D15F4, void, self);
    u32 object = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    FloatObject024D15F4* floatObject = gabi::at<FloatObject024D15F4>(object);
    floatObject->mField0x1B8 = floatObject->mField0x130, floatObject->mField0x1BC = gabi::load<f32>(0x1005C45Cu);
    Singleton024D15F4* singleton = gabi::at<Singleton024D15F4>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    singleton->mField0x14 = 1;
}

VERIFY(0x024D15F4, copyAndInitFloatFields_024D15F4);
