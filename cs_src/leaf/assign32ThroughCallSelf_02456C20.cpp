#include "paintsplash.h"

struct Object02456C20 {
    be<u32> mField0x0;
};

static Object02456C20* assign32ThroughCallSelf_02456C20(Object02456C20* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02456C20, Object02456C20*, self, value);
    Object02456C20* target = gabi::call<Object02456C20*>(0x02114EEC, self);
    target->mField0x0 = value;
    return self;
}

VERIFY(0x02456C20, assign32ThroughCallSelf_02456C20);
