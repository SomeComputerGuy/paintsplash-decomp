#include "paintsplash.h"

struct Owner02115714 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Owner02115714, mField0x8, 0x8);

static u32 isField0x8EqualTo8_02115714(Owner02115714* self)
{
    PAINTSPLASH_FUNC(0x02115714, u32, self);
    u32 value = self->mField0x8;
    return value == 8u ? 1u : 0u;
}

VERIFY(0x02115714, isField0x8EqualTo8_02115714);
