#include "paintsplash.h"

struct FlagState02337BCC {
    u8 _pad0x08[0x08];
    be<u32> mFlags0x08;
    u8 _pad0x18[0x18];
    be<u32> mFlags0x24;
};

PAINTSPLASH_OFFSET(FlagState02337BCC, mFlags0x08, 0x08);
PAINTSPLASH_OFFSET(FlagState02337BCC, mFlags0x24, 0x24);

static u32 flagState0x20_02337BCC(FlagState02337BCC* self)
{
    PAINTSPLASH_FUNC(0x02337BCC, u32, self);
    if ((self->mFlags0x08 & 0x20u) == 0)
        return 0;
    if ((self->mFlags0x24 & 0x20u) == 0)
        return 1;
    return 2;
}

VERIFY(0x02337BCC, flagState0x20_02337BCC);
