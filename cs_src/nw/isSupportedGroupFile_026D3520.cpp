#include "paintsplash.h"

struct GroupFileHeader026D3520 {
    be<u32> mMagic;
    u8 _pad0x4[4];
    be<u32> mVersion;
};

PAINTSPLASH_OFFSET(GroupFileHeader026D3520, mVersion, 8);

static u32 isSupportedGroupFile_026D3520(GroupFileHeader026D3520* header)
{
    PAINTSPLASH_FUNC(0x026D3520, u32, header);
    if (header->mMagic != 0x46475250u) return 0;
    return header->mVersion == 0x00010000u ? 1u : 0u;
}

VERIFY(0x026D3520, isSupportedGroupFile_026D3520);
