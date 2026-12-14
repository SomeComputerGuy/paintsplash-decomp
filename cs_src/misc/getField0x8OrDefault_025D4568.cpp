#include "paintsplash.h"

struct DefaultOwner025D4568 {
    u32 _pad0x8[2];
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(DefaultOwner025D4568, mField0x08, 0x08);

static u32 getField0x8OrDefault_025D4568(DefaultOwner025D4568* self)
{
    PAINTSPLASH_FUNC(0x025D4568, u32, self);
    const u32 value = self->mField0x08;
    return value != 0 ? value : 0x10088548u;
}

VERIFY(0x025D4568, getField0x8OrDefault_025D4568);
