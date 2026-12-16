#include "paintsplash.h"

struct SequenceTrackCS {
    u8 _pad0x21C[0x21C];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(SequenceTrackCS, mVtable, 0x21C);

static void destroySequenceTrack_02701D64(SequenceTrackCS* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02701D64, void, self, flags);
    if (self == nullptr) return;
    self->mVtable = 0x100AD8D4u; gabi::call<void>(0x026F193C, self); if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02701D64, destroySequenceTrack_02701D64);
