#include "paintsplash.h"

struct SequenceFileHeader_026F2084 {
    be<u32> mMagic;
    u8 _pad0x4[4];
    be<u32> mVersion;
};

PAINTSPLASH_OFFSET(SequenceFileHeader_026F2084, mVersion, 0x8);

static u32 isSupportedSequenceFile_026F2084(const SequenceFileHeader_026F2084* file)
{
    PAINTSPLASH_FUNC(0x026F2084, u32, file);
    if (file->mMagic != 0x46534551u) return 0u;
    return ((u32)(file->mVersion - 0x10000u) < 0x10001u) ? 1u : 0u;
}

VERIFY(0x026F2084, isSupportedSequenceFile_026F2084);
