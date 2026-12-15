#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0260875C);

static u32 call02631E88OnSubobject0x10Negated_0260875C(Object0260875C* self)
{
    PAINTSPLASH_FUNC(0x0260875C, u32, self);
    u32 result = gabi::call<u32>(0x02631E88, gabi::at<Object0260875C>(gabi::ea(self) + 0x10u), 0u);
    return (result ^ 1u) & 0xFFu;
}

VERIFY(0x0260875C, call02631E88OnSubobject0x10Negated_0260875C);
