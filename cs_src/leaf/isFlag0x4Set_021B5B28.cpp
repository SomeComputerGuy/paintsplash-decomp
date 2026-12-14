#include "paintsplash.h"

struct FlaggedObject021B5B28 {
    u8 _pad0x204[0x204];
    be<u32> mFlags0x204;
};

PAINTSPLASH_OFFSET(FlaggedObject021B5B28, mFlags0x204, 0x204);

static u32 isFlag0x4Set_021B5B28(FlaggedObject021B5B28* self)
{
    PAINTSPLASH_FUNC(0x021B5B28, u32, self);
    return (self->mFlags0x204 & 0x4u) != 0u ? 1u : 0u;
}

VERIFY(0x021B5B28, isFlag0x4Set_021B5B28);
