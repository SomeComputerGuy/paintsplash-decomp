#include "paintsplash.h"

struct ReferenceTable026D03A4 {
    be<u32> mCount;
};

struct SoundArchiveReader026D03A4 {
    u8 _pad0x3C[0x3C];
    gptr<ReferenceTable026D03A4> mInfo;
};

PAINTSPLASH_OFFSET(SoundArchiveReader026D03A4, mInfo, 0x3C);

static u32 playerCount_026D03A4(SoundArchiveReader026D03A4* self)
{
    PAINTSPLASH_FUNC(0x026D03A4, u32, self);
    return gabi::call<ReferenceTable026D03A4*>(0x026D0398, self->mInfo.get())->mCount;
}

VERIFY(0x026D03A4, playerCount_026D03A4);
