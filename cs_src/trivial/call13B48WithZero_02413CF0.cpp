#include "paintsplash.h"

struct Owner02413CF0 {
    u8 _opaque;
};

static u32 call13B48WithZero_02413CF0(Owner02413CF0* self)
{
    PAINTSPLASH_FUNC(0x02413CF0, u32, self);
    return gabi::call<u32>(0x02413B48, 0u, self);
}

VERIFY(0x02413CF0, call13B48WithZero_02413CF0);
