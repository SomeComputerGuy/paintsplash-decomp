#include "paintsplash.h"

struct Owner025F0ACC {
    u8 _pad0xF8[0xF8];
    be<u8> mField0xF8;
    u8 _pad0x104[0xB];
    be<u8> mField0x104;
};

PAINTSPLASH_OFFSET(Owner025F0ACC, mField0xF8, 0xF8);
PAINTSPLASH_OFFSET(Owner025F0ACC, mField0x104, 0x104);

static void clearBytes0xF8And0x104_025F0ACC(Owner025F0ACC* self)
{
    PAINTSPLASH_FUNC(0x025F0ACC, void, self);
    self->mField0xF8 = 0u; self->mField0x104 = 0u;
}

VERIFY(0x025F0ACC, clearBytes0xF8And0x104_025F0ACC);
