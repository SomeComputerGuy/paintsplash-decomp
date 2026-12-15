#include "paintsplash.h"

struct SoundArchiveReader026D0434 {
    u8 _pad0x3C[0x3C];
    be<u32> mInfo;
};

struct ArchiveFileTable026D0434 {
    be<u32> mCount;
};

PAINTSPLASH_OFFSET(SoundArchiveReader026D0434, mInfo, 0x3C);

static u32 fileCount_026D0434(SoundArchiveReader026D0434* self)
{
    PAINTSPLASH_FUNC(0x026D0434, u32, self);
    u32 table = gabi::call<u32>(0x026D0428, (u32)self->mInfo);
    return gabi::at<ArchiveFileTable026D0434>(table)->mCount;
}

VERIFY(0x026D0434, fileCount_026D0434);
