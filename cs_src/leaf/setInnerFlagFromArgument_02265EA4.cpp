#include "paintsplash.h"

struct FlagInner02265EA4 {
    u8 _pad0x130[0x130];
    be<u32> mFlags0x130;
};

struct FlagOwner02265EA4 {
    u8 _pad0x8A0[0x8A0];
    gptr<FlagInner02265EA4> mInner0x8A0;
};

PAINTSPLASH_OFFSET(FlagInner02265EA4, mFlags0x130, 0x130);
PAINTSPLASH_OFFSET(FlagOwner02265EA4, mInner0x8A0, 0x8A0);

static void setInnerFlagFromArgument_02265EA4(FlagOwner02265EA4* self, u32 flagValue)
{
    PAINTSPLASH_FUNC(0x02265EA4, void, self, flagValue);
    FlagInner02265EA4* inner = self->mInner0x8A0.get();
    if (inner == nullptr)
        return;
    inner->mFlags0x130 &= ~1u;
    if (flagValue == 0)
        return;
    inner->mFlags0x130 |= 1u;
}

VERIFY(0x02265EA4, setInnerFlagFromArgument_02265EA4);
