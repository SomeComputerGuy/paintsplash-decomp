#include "paintsplash.h"

struct Gate022E913C {
    u8 _pad0x510[0x510];
    be<u32> mMode0x510;
    u8 _pad0xF44[0xF44 - 0x514];
    be<u8> mFlag0xF44;
};

PAINTSPLASH_OFFSET(Gate022E913C, mMode0x510, 0x510);
PAINTSPLASH_OFFSET(Gate022E913C, mFlag0xF44, 0xF44);

static u32 gateUpdate022E913C(Gate022E913C* self)
{
    PAINTSPLASH_FUNC(0x022E913C, u32, self);
    self->mFlag0xF44 = 1;
    if (self->mMode0x510 == 4)
        return gabi::call<u32>(0x022E8F94, self, 0);
    return gabi::ea(self);
}

VERIFY(0x022E913C, gateUpdate022E913C);
