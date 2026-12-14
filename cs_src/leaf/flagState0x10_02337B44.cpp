#include "paintsplash.h"

struct FlagState02337B44 {
    u8 _pad0x04[0x04];
    be<u32> mFlags0x04;
    u8 _pad0x1C[0x1C];
    be<u32> mFlags0x24;
};

PAINTSPLASH_OFFSET(FlagState02337B44, mFlags0x04, 0x04);
PAINTSPLASH_OFFSET(FlagState02337B44, mFlags0x24, 0x24);

static u32 flagState0x10_02337B44(FlagState02337B44* self)
{
    PAINTSPLASH_FUNC(0x02337B44, u32, self);
    if ((self->mFlags0x04 & 0x10u) == 0)
        return 0;
    if ((self->mFlags0x24 & 0x10u) == 0)
        return 1;
    return 2;
}

VERIFY(0x02337B44, flagState0x10_02337B44);
