#include "paintsplash.h"

struct Object02456780 {
    be<f32> mField0x0;
};

static Object02456780* assignFloatThroughCall_02456780(Object02456780* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02456780, Object02456780*, self, value);
    Object02456780* target = gabi::call<Object02456780*>(0x02115538, self);
    target->mField0x0 = value;
    return target;
}

VERIFY(0x02456780, assignFloatThroughCall_02456780);
