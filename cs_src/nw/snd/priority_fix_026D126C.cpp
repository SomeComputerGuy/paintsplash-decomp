#include "paintsplash.h"

struct ArchiveSequenceDetail026D126C {
    u8 _pad0x0C[0x0C];
    be<u32> mOptionFlags;
    be<u32> mOptionValues[2];
};

PAINTSPLASH_OFFSET(ArchiveSequenceDetail026D126C, mOptionFlags, 0x0C);
PAINTSPLASH_OFFSET(ArchiveSequenceDetail026D126C, mOptionValues, 0x10);

static u32 priorityFix026D126C(ArchiveSequenceDetail026D126C* self)
{
    PAINTSPLASH_FUNC(0x026D126C, u32, self);
    u32 flags = self->mOptionFlags;
    if (!(flags & 2)) return 1;
    u32 rank = (flags & 1) ? 2 : 1;
    return (((u32)self->mOptionValues[rank - 1] >> 8) & 0xFF) != 0;
}

VERIFY(0x026D126C, priorityFix026D126C);
