#include "paintsplash.h"

struct Object025E0CE0 {
    u8 _pad0x328[0x328];
    be<u8> mFlag0x328;
};

PAINTSPLASH_OFFSET(Object025E0CE0, mFlag0x328, 0x328);

static u32 initObject_025E0CE0(Object025E0CE0* self)
{
    PAINTSPLASH_FUNC(0x025E0CE0, u32, self);
    self->mFlag0x328 = 0; gabi::call<void>(0x025E0834, self);
    return gabi::call<u32>(0x025E0B2C, self);
}

VERIFY(0x025E0CE0, initObject_025E0CE0);
