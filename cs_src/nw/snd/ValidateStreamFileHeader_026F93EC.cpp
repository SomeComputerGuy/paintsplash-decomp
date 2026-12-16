#include "paintsplash.h"

struct StreamFileHeader_026F93EC {
    be<u32> mMagic;
    u8 _pad0x4[4];
    be<u32> mVersion;
};

PAINTSPLASH_OFFSET(StreamFileHeader_026F93EC, mVersion, 0x8);

static u32 validateStreamFileHeader_026F93EC(u32 unused, const StreamFileHeader_026F93EC* file)
{
    PAINTSPLASH_FUNC(0x026F93EC, u32, unused, file);
    if (file->mMagic != 0x4653544Du) return 0u;
    return ((u32)(file->mVersion - 0x10000u) < 0x30001u) ? 1u : 0u;
}

VERIFY(0x026F93EC, validateStreamFileHeader_026F93EC);
