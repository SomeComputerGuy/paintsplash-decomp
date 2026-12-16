#include "paintsplash.h"

struct StreamFileHeader_026F9C34 {
    be<u32> mMagic;
    u8 _pad0x4[4];
    be<u32> mVersion;
};

PAINTSPLASH_OFFSET(StreamFileHeader_026F9C34, mVersion, 0x8);

static u32 validateStreamFileHeader_026F9C34(u32 unused, const StreamFileHeader_026F9C34* file)
{
    PAINTSPLASH_FUNC(0x026F9C34, u32, unused, file);
    if (file->mMagic != 0x46535450u) return 0u;
    return ((u32)(file->mVersion - 0x10000u) < 0x10101u) ? 1u : 0u;
}

VERIFY(0x026F9C34, validateStreamFileHeader_026F9C34);
