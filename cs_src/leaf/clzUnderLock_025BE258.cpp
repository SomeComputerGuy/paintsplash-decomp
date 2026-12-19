#include "paintsplash.h"
#include "Class_025BE258.h"

static u32 clzUnderLock_025BE258(Class_025BE258* self)
{
    PAINTSPLASH_FUNC(0x025BE258, u32, self);
    if (gabi::call<u32>(0x025DDE50u, self) != 0u) {
        return 1u;
    }
    gabi::call<void>(0xC0004650u, gabi::ea(self) + 0x238u);
    u32 value = (u32)self->field_0x230;
    u32 leading = value != 0u ? (u32)__builtin_clz(value) : 32u;
    gabi::call<void>(0xC0004658u, gabi::ea(self) + 0x238u);
    return ((leading << 27) | (leading >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x025BE258, clzUnderLock_025BE258);
