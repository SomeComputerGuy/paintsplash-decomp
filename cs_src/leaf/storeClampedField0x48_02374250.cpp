#include "paintsplash.h"

struct FloatSlot02374250 {
    be<f32> mValue;
};

struct Object02374250 {
    u8 _pad0x48[0x48];
    be<f32> mField0x48;
};

PAINTSPLASH_OFFSET(Object02374250, mField0x48, 0x48);

static void storeClampedField0x48_02374250(Object02374250* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02374250, void, self, value);
    f32 limit = gabi::at<FloatSlot02374250>(0x1003B100)->mValue;
    f32 result = limit;
    if (value < limit) {
        f32 bound = gabi::at<FloatSlot02374250>(0x1003B104)->mValue;
        result = (-value >= 0.0f) ? bound : value;
    }
    self->mField0x48 = result;
}

VERIFY(0x02374250, storeClampedField0x48_02374250);
