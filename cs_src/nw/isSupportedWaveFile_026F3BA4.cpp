#include "paintsplash.h"

struct WaveFileHeader026F3BA4 {
    be<u32> mMagic;
    u8 _pad0x4[4];
    be<u32> mVersion;
};

PAINTSPLASH_OFFSET(WaveFileHeader026F3BA4, mVersion, 8);

static u32 isSupportedWaveFile_026F3BA4(WaveFileHeader026F3BA4* header)
{
    PAINTSPLASH_FUNC(0x026F3BA4, u32, header);
    if (header->mMagic != 0x46574156u) return 0;
    return ((u32)header->mVersion - 0x00010000u) < 0x201u ? 1u : 0u;
}

VERIFY(0x026F3BA4, isSupportedWaveFile_026F3BA4);
