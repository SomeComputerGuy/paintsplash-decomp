#include "paintsplash.h"

struct Object02456720 {
    be<u32> mField0x0;
};

static Object02456720* assign32ThroughCall_02456720(Object02456720* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02456720, Object02456720*, self, value);
    Object02456720* target = gabi::call<Object02456720*>(0x02114EEC, self);
    target->mField0x0 = value;
    return target;
}

VERIFY(0x02456720, assign32ThroughCall_02456720);
