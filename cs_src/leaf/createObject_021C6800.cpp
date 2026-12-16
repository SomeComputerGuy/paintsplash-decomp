#include "paintsplash.h"

struct FloatObject021C6800 {
    be<u8> mFlag0x0;
    be<u8> mFlag0x1;
    u8 _pad0x2[0x2];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<f32> mField0x24;
};

PAINTSPLASH_OFFSET(FloatObject021C6800, mFlag0x0, 0x0);
PAINTSPLASH_OFFSET(FloatObject021C6800, mFlag0x1, 0x1);
PAINTSPLASH_OFFSET(FloatObject021C6800, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FloatObject021C6800, mField0x24, 0x24);

static FloatObject021C6800* createObject_021C6800(FloatObject021C6800* object)
{
    PAINTSPLASH_FUNC(0x021C6800, FloatObject021C6800*, object);
    FloatObject021C6800* result = object;
    if (!result) {
        result = gabi::at<FloatObject021C6800>(gabi::call<u32>(0x02413DACu, 0x28u));
        if (!result) return result;
    }
    f32 first = gabi::load<f32>(0x100217E8u & ~3u), second = gabi::load<f32>(0x100217E4u & ~3u);
    result->mField0x24 = first, result->mFlag0x1 = 0u, result->mField0x1C = first, result->mFlag0x0 = 0u, result->mField0x10 = first, result->mField0x4 = second, result->mField0x18 = first, result->mField0x8 = second, result->mField0x20 = first, result->mField0xC = second, result->mField0x14 = first;
    return result;
}

VERIFY(0x021C6800, createObject_021C6800);
