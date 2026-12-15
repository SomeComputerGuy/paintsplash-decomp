#include "paintsplash.h"

struct WaveSoundFileHeader026F4940 {
    be<u32> mMagic;
    u8 _pad0x4[4];
    be<u32> mVersion;
};

PAINTSPLASH_OFFSET(WaveSoundFileHeader026F4940, mVersion, 8);

static u32 isSupportedWaveSoundFile_026F4940(WaveSoundFileHeader026F4940* header)
{
    PAINTSPLASH_FUNC(0x026F4940, u32, header);
    if (header->mMagic != 0x46575344u) return 0;
    return ((u32)header->mVersion - 0x00010000u) < 0x101u ? 1u : 0u;
}

VERIFY(0x026F4940, isSupportedWaveSoundFile_026F4940);
