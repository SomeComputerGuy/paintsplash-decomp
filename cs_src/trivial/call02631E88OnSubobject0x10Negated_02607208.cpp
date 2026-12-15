#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02607208);

static u32 call02631E88OnSubobject0x10Negated_02607208(Object02607208* self)
{
    PAINTSPLASH_FUNC(0x02607208, u32, self);
    u32 result = gabi::call<u32>(0x02631E88, gabi::at<Object02607208>(gabi::ea(self) + 0x10u), 0u);
    return (result ^ 1u) & 0xFFu;
}

VERIFY(0x02607208, call02631E88OnSubobject0x10Negated_02607208);
