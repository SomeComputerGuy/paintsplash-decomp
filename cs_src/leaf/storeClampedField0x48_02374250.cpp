#include "paintsplash.h"
#include "Class_02374250.h"

struct FloatSlot02374250 {
    be<f32> mValue;
};

static void storeClampedField0x48_02374250(Class_02374250* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02374250, void, self, value);
    f32 limit = gabi::at<FloatSlot02374250>(0x1003B100)->mValue;
    f32 result = limit;
    if (value < limit) {
        f32 bound = gabi::at<FloatSlot02374250>(0x1003B104)->mValue;
        result = (-value >= 0.0f) ? bound : value;
    }
    self->field_0x48 = result;
}

VERIFY(0x02374250, storeClampedField0x48_02374250);
