#include "paintsplash.h"

struct Object022DBA84 {
    u8 _pad0x988[0x988];
    be<u32> mField0x988;
};

PAINTSPLASH_OFFSET(Object022DBA84, mField0x988, 0x988);

static u32 testMaskedField988_022DBA84(Object022DBA84* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x022DBA84, u32, self, mask);
    return (self->mField0x988 & mask) != 0u ? 1u : 0u;
}

VERIFY(0x022DBA84, testMaskedField988_022DBA84);
