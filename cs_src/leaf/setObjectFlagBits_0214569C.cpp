#include "paintsplash.h"

struct FlaggedObject0214569C {
    u8 _pad0x120[0x120];
    be<u32> mFlags;
};

PAINTSPLASH_OFFSET(FlaggedObject0214569C, mFlags, 0x120);

static void setObjectFlagBits0214569C(FlaggedObject0214569C* self)
{
    PAINTSPLASH_FUNC(0x0214569C, void, self);
    gabi::call<void>(0x021302F0, self);
    self->mFlags = (self->mFlags.get() | 0x10000u) & 0xFFF3FFFFu;
}

VERIFY(0x0214569C, setObjectFlagBits0214569C);
