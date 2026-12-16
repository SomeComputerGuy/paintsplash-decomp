#include "paintsplash.h"

struct FloatSlot022F1534 {
    be<f32> mValue;
};

struct Object022F1534 {
    u8 _pad0x230[0x230];
    be<f32> mField0x230;
};

PAINTSPLASH_OFFSET(Object022F1534, mField0x230, 0x230);

static void storeClampedField0x230_022F1534(Object022F1534* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022F1534, void, self, value);
    f32 limit = gabi::at<FloatSlot022F1534>(0x1003469C)->mValue;
    f32 result = limit;
    if (value > limit) {
        f32 bound = gabi::at<FloatSlot022F1534>(0x1003466C)->mValue;
        result = (gabi::fsubs_ppc(value, bound) >= 0.0f) ? bound : value;
    }
    self->mField0x230 = result;
}

VERIFY(0x022F1534, storeClampedField0x230_022F1534);
