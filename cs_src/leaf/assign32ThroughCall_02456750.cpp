#include "paintsplash.h"

struct Object02456750 {
    be<u32> mField0x0;
};

static Object02456750* assign32ThroughCall_02456750(Object02456750* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02456750, Object02456750*, self, value);
    Object02456750* target = gabi::call<Object02456750*>(0x02115500, self);
    target->mField0x0 = value;
    return target;
}

VERIFY(0x02456750, assign32ThroughCall_02456750);
