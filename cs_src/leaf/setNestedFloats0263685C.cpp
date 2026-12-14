#include "paintsplash.h"

struct FloatTarget0263685C {
    u8 _pad0x24[0x24];
    be<f32> mField0x24;
    be<f32> mField0x28;
};

struct Middle0263685C {
    u8 _pad0x18[0x18];
    gptr<FloatTarget0263685C> mField0x18;
};

struct Object0263685C {
    gptr<Middle0263685C> mField0x0;
};

PAINTSPLASH_OFFSET(FloatTarget0263685C, mField0x24, 0x24);
PAINTSPLASH_OFFSET(FloatTarget0263685C, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Middle0263685C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object0263685C, mField0x0, 0x0);

static void setNestedFloats0263685C(Object0263685C* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0263685C, void, self, first, second);
    Middle0263685C* middle = self->mField0x0.get();
    if (!middle) return;
    FloatTarget0263685C* target = middle->mField0x18.get();
    target->mField0x28 = second, target->mField0x24 = first;
}

VERIFY(0x0263685C, setNestedFloats0263685C);
