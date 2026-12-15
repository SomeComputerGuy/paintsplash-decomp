#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026030E8);

static u32 call02631E88OnSubobject0x78Negated_026030E8(Object026030E8* self)
{
    PAINTSPLASH_FUNC(0x026030E8, u32, self);
    u32 result = gabi::call<u32>(0x02631E88, gabi::at<Object026030E8>(gabi::ea(self) + 0x78u), 0u);
    return (result ^ 1u) & 0xFFu;
}

VERIFY(0x026030E8, call02631E88OnSubobject0x78Negated_026030E8);
