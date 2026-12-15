#include "paintsplash.h"

struct Object02456CA0 {
    be<f32> mField0x0;
};

static Object02456CA0* assignFloatThroughCallSelf_02456CA0(Object02456CA0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02456CA0, Object02456CA0*, self, value);
    Object02456CA0* target = gabi::call<Object02456CA0*>(0x02115538, self);
    target->mField0x0 = value;
    return self;
}

VERIFY(0x02456CA0, assignFloatThroughCallSelf_02456CA0);
