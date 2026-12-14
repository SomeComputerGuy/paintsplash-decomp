#include "paintsplash.h"

struct FlaggedObject021B25D0 {
    u8 _pad0x204[0x204];
    be<u32> mFlags0x204;
};

PAINTSPLASH_OFFSET(FlaggedObject021B25D0, mFlags0x204, 0x204);

static u32 testFlags0x4009_021B25D0(FlaggedObject021B25D0* self)
{
    PAINTSPLASH_FUNC(0x021B25D0, u32, self);
    return (self->mFlags0x204 & 0x4009u) != 0u ? 1u : 0u;
}

VERIFY(0x021B25D0, testFlags0x4009_021B25D0);
