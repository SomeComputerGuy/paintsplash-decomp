#include "paintsplash.h"

struct Object02456C60 {
    be<u32> mField0x0;
};

static Object02456C60* assign32ThroughCallSelf_02456C60(Object02456C60* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02456C60, Object02456C60*, self, value);
    Object02456C60* target = gabi::call<Object02456C60*>(0x02115500, self);
    target->mField0x0 = value;
    return self;
}

VERIFY(0x02456C60, assign32ThroughCallSelf_02456C60);
