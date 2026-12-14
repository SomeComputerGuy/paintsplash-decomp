#include "paintsplash.h"

struct Counter02676534 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Counter02676534, mField0x4, 0x4);

static void incrementField0x4_02676534(Counter02676534* self)
{
    PAINTSPLASH_FUNC(0x02676534, void, self);
    self->mField0x4 += 1u;
}

VERIFY(0x02676534, incrementField0x4_02676534);
