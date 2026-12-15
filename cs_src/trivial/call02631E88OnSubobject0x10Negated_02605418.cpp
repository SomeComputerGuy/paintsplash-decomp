#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02605418);

static u32 call02631E88OnSubobject0x10Negated_02605418(Object02605418* self)
{
    PAINTSPLASH_FUNC(0x02605418, u32, self);
    u32 result = gabi::call<u32>(0x02631E88, gabi::at<Object02605418>(gabi::ea(self) + 0x10u), 0u);
    return (result ^ 1u) & 0xFFu;
}

VERIFY(0x02605418, call02631E88OnSubobject0x10Negated_02605418);
