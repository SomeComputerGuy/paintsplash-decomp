#include "paintsplash.h"

struct Object023BA49C {
    u8 _pad0x84[0x84];
    be<u8> mFlag0x84;
};

PAINTSPLASH_OFFSET(Object023BA49C, mFlag0x84, 0x84);

static u32 call0238D46CIfFlag0x84ClearElseOne_023BA49C(Object023BA49C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023BA49C, u32, self, argument);
    if (self->mFlag0x84 != 0u) return 1u;
    return gabi::call<u32>(0x0238D46C, self, argument);
}

VERIFY(0x023BA49C, call0238D46CIfFlag0x84ClearElseOne_023BA49C);
