#include "paintsplash.h"

struct Object02456CF0 {
    be<u8> mField0x0;
};

static Object02456CF0* assignByteThroughCallSelf_02456CF0(Object02456CF0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02456CF0, Object02456CF0*, self, value);
    Object02456CF0* target = gabi::call<Object02456CF0*>(0x021155A8, self);
    target->mField0x0 = (u8)value;
    return self;
}

VERIFY(0x02456CF0, assignByteThroughCallSelf_02456CF0);
