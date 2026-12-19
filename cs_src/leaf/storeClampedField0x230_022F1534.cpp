#include "paintsplash.h"
#include "Class_022F1534.h"

struct FloatSlot022F1534 {
    be<f32> mValue;
};

static void storeClampedField0x230_022F1534(Class_022F1534* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022F1534, void, self, value);
    f32 limit = gabi::at<FloatSlot022F1534>(0x1003469C)->mValue;
    f32 result = limit;
    if (value > limit) {
        f32 bound = gabi::at<FloatSlot022F1534>(0x1003466C)->mValue;
        result = (gabi::fsubs_ppc(value, bound) >= 0.0f) ? bound : value;
    }
    self->field_0x230 = result;
}

VERIFY(0x022F1534, storeClampedField0x230_022F1534);
