#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02412890);

static Object02412890* constructWithArgs_02412890(Object02412890* self, u32 arg4, u32 arg5, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x02412890, Object02412890*, self, arg4, arg5, arg6, arg7);
    if (self == nullptr) {
        self = gabi::call<Object02412890*>(0x02413DAC, 16u);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x024127B4, self, arg4, arg5, arg6, arg7);
    return self;
}

VERIFY(0x02412890, constructWithArgs_02412890);
