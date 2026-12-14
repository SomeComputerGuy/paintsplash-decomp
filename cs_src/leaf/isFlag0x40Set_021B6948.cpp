#include "paintsplash.h"

struct FlaggedObject021B6948 {
    u8 _pad0x204[0x204];
    be<u32> mFlags0x204;
};

PAINTSPLASH_OFFSET(FlaggedObject021B6948, mFlags0x204, 0x204);

static u32 isFlag0x40Set_021B6948(FlaggedObject021B6948* self)
{
    PAINTSPLASH_FUNC(0x021B6948, u32, self);
    return (self->mFlags0x204 & 0x40u) != 0u ? 1u : 0u;
}

VERIFY(0x021B6948, isFlag0x40Set_021B6948);
