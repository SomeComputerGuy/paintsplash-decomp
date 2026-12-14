#include "paintsplash.h"

struct Owner02413D0C {
    u8 _opaque;
};

static u32 call13C84WithZero_02413D0C(Owner02413D0C* self)
{
    PAINTSPLASH_FUNC(0x02413D0C, u32, self);
    return gabi::call<u32>(0x02413C84, 0u, self);
}

VERIFY(0x02413D0C, call13C84WithZero_02413D0C);
