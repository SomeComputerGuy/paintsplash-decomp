#include "paintsplash.h"

struct Object02655BD0 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Object02655BD0, mField0x48, 0x48);

static u32 isField0x48FiveOrSix_02655BD0(Object02655BD0* self)
{
    PAINTSPLASH_FUNC(0x02655BD0, u32, self);
    return self->mField0x48 == 5u || self->mField0x48 == 6u ? 1u : 0u;
}

VERIFY(0x02655BD0, isField0x48FiveOrSix_02655BD0);
