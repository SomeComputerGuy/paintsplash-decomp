#include "paintsplash.h"

struct StreamSourceCS {
    u8 _pad0x314[0x314];
    u8 mReader[0x91];
    be<u8> mLoading;
    u8 _pad0x3A6[2];
    be<u32> mPendingReads;
};

PAINTSPLASH_OFFSET(StreamSourceCS, mLoading, 0x3A5);
PAINTSPLASH_OFFSET(StreamSourceCS, mPendingReads, 0x3A8);

static void endRead_026D489C(StreamSourceCS* self)
{
    PAINTSPLASH_FUNC(0x026D489C, void, self);
    if (self->mLoading != 1u) return; u32 count = self->mPendingReads;
    if (count == 1u) {
        gabi::call<void>(0x026D39C4, self->mReader); count = self->mPendingReads;
    }
    if (count != 0u) self->mPendingReads = count - 1u;
}

VERIFY(0x026D489C, endRead_026D489C);
