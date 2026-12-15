#include "paintsplash.h"

struct WaveArchiveHeader026F22A0 {
    be<u32> mMagic;
    u8 _pad0x4[4];
    be<u32> mVersion;
};

PAINTSPLASH_OFFSET(WaveArchiveHeader026F22A0, mVersion, 8);

static u32 isSupportedWaveArchive_026F22A0(WaveArchiveHeader026F22A0* header)
{
    PAINTSPLASH_FUNC(0x026F22A0, u32, header);
    if (header->mMagic != 0x46574152u) return 0;
    return header->mVersion == 0x00010000u ? 1u : 0u;
}

VERIFY(0x026F22A0, isSupportedWaveArchive_026F22A0);
