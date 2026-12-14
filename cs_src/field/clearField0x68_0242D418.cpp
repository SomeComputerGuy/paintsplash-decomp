#include "paintsplash.h"

struct Owner0242D418 {
    u8 _pad0x68[0x68];
    be<u32> mField0x68;
};

PAINTSPLASH_OFFSET(Owner0242D418, mField0x68, 0x68);

static void clearField0x68_0242D418(Owner0242D418* self)
{
    PAINTSPLASH_FUNC(0x0242D418, void, self);
    self->mField0x68 = 0u;
}

VERIFY(0x0242D418, clearField0x68_0242D418);
