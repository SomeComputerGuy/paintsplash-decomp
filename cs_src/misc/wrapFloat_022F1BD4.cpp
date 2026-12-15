#include "paintsplash.h"

struct Self022F1BD4 {
    u8 _pad0x240[0x240];
    be<f32> mField0x240;
};

PAINTSPLASH_OFFSET(Self022F1BD4, mField0x240, 0x240);

static void wrapFloat_022F1BD4(Self022F1BD4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022F1BD4, void, self, value);
    f32 step = gabi::at<be<f32>>(0x1009D364)->get();
    step = step + step;
    while (value > step) {
        value = value - step;
    }
    while (value < -step) {
        value = value + step;
    }
    self->mField0x240 = value;
}

VERIFY(0x022F1BD4, wrapFloat_022F1BD4);
