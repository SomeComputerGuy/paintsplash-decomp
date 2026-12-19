#include "paintsplash.h"
#include "g_globals.h"

struct FloatObj025BA9D8 {
    be<f32> mValues[5];
};

PAINTSPLASH_SIZE(FloatObj025BA9D8, 0x14);

static FloatObj025BA9D8* initFloatFields_025BA9D8(FloatObj025BA9D8* obj)
{
    PAINTSPLASH_FUNC(0x025BA9D8, FloatObj025BA9D8*, obj);
    if (obj == nullptr) {
        obj = gabi::at<FloatObj025BA9D8>(gabi::call<u32>(0x02413DAC, 0x14u));
        if (obj == nullptr)
            return obj;
    }
    f32 value = g_10087A70.get();
    for (u32 index = 0; index < 5; ++index)
        obj->mValues[index] = value;
    return obj;
}

VERIFY(0x025BA9D8, initFloatFields_025BA9D8);
