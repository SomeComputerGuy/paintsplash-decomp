#include "paintsplash.h"
#include "Class_022F1900.h"

static void wrapFloat_022F1BD4(Class_022F1900* self, f32 value)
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
    self->field_0x240 = value;
}

VERIFY(0x022F1BD4, wrapFloat_022F1BD4);
