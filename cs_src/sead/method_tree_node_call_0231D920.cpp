#include "paintsplash.h"

struct MethodTreeNode0231D920 {
    u8 _opaque;
};

static void call_0231D920(MethodTreeNode0231D920* self)
{
    PAINTSPLASH_FUNC(0x0231D920, void, self);
    gabi::call<void>(0x02260490, self);
    gabi::call<void>(0x0231D4C4, self);
    gabi::call<void>(0x0225F9C4, self);
}

VERIFY(0x0231D920, call_0231D920);
