#include "paintsplash.h"

struct Holder023DBC58 {
    u8 _pad0x48A870[0x48A870];
    be<u32> mField0x48A870;
};

PAINTSPLASH_OFFSET(Holder023DBC58, mField0x48A870, 0x48A870);

static u32 getField0x48A870_023DBC58(Holder023DBC58* self)
{
    PAINTSPLASH_FUNC(0x023DBC58, u32, self);
    return self->mField0x48A870;
}

VERIFY(0x023DBC58, getField0x48A870_023DBC58);
