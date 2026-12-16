#include "paintsplash.h"

struct FloatFields022FE504 {
    u8 _pad0x30[0x30];
    be<f32> mFloat0x30;
    be<f32> mFloat0x34;
    be<f32> mFloat0x38;
    be<f32> mFloat0x3C;
};

PAINTSPLASH_OFFSET(FloatFields022FE504, mFloat0x30, 0x30);
PAINTSPLASH_OFFSET(FloatFields022FE504, mFloat0x3C, 0x3C);

static f64 doubleFromLowWord022FE504(u32 low)
{
    u64 bits = (0x43300000ULL << 32) | low;
    f64 value;
    memcpy(&value, &bits, 8);
    return value;
}

static f32 convertedFloat022FE504(u32 lowWord)
{
    f64 value = gabi::load<f64>(0x100354F8u);
    return gabi::fsubs_fpr(doubleFromLowWord022FE504(lowWord), value);
}

static void setupFloatFields022FE504(FloatFields022FE504* self)
{
    PAINTSPLASH_FUNC(0x022FE504, void, self);
    u32 first = gabi::call<u32>(0x02385598, gabi::at<be<u32>>(0x100B5EC8u)->get(), 0x1003558Cu);
    u32 firstLow = gabi::call<u32>(0x0237C638, first);
    self->mFloat0x30 = convertedFloat022FE504(firstLow);
    u32 secondLow = gabi::call<u32>(0x0237C648, first);
    self->mFloat0x34 = convertedFloat022FE504(secondLow);
    u32 second = gabi::call<u32>(0x02385598, gabi::at<be<u32>>(0x100B5EC8u)->get(), 0x10035588u);
    u32 thirdLow = gabi::call<u32>(0x0237C638, second);
    self->mFloat0x38 = convertedFloat022FE504(thirdLow);
    u32 fourthLow = gabi::call<u32>(0x0237C648, second);
    self->mFloat0x3C = convertedFloat022FE504(fourthLow);
}

VERIFY(0x022FE504, setupFloatFields022FE504);
