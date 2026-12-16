#include "paintsplash.h"

struct Object0245682C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

static Object0245682C* assignPairThroughCall_0245682C(Object0245682C* self, u32 ignored, u32 firstValue, u32 secondValue)
{
    PAINTSPLASH_FUNC(0x0245682C, Object0245682C*, self, ignored, firstValue, secondValue);
    (void)ignored;
    Object0245682C* target = gabi::call<Object0245682C*>(0x02115618, self);
    gabi::store<u32>(gabi::ea(target), firstValue);
    gabi::store<u32>(gabi::ea(target) + 4u, secondValue);
    return target;
}

VERIFY(0x0245682C, assignPairThroughCall_0245682C);
