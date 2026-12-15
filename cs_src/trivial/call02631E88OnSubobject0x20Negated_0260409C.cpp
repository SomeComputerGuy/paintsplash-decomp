#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0260409C);

static u32 call02631E88OnSubobject0x20Negated_0260409C(Object0260409C* self)
{
    PAINTSPLASH_FUNC(0x0260409C, u32, self);
    u32 result = gabi::call<u32>(0x02631E88, gabi::at<Object0260409C>(gabi::ea(self) + 0x20u), 0u);
    return (result ^ 1u) & 0xFFu;
}

VERIFY(0x0260409C, call02631E88OnSubobject0x20Negated_0260409C);
