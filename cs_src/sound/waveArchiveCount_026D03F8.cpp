#include "paintsplash.h"

struct ReferenceTable026D03F8 {
    be<u32> mCount;
};

struct SoundArchiveReader026D03F8 {
    u8 _pad0x3C[0x3C];
    gptr<ReferenceTable026D03F8> mInfo;
};

PAINTSPLASH_OFFSET(SoundArchiveReader026D03F8, mInfo, 0x3C);

static u32 waveArchiveCount_026D03F8(SoundArchiveReader026D03F8* self)
{
    PAINTSPLASH_FUNC(0x026D03F8, u32, self);
    return gabi::call<ReferenceTable026D03F8*>(0x026D03EC, self->mInfo.get())->mCount;
}

VERIFY(0x026D03F8, waveArchiveCount_026D03F8);
