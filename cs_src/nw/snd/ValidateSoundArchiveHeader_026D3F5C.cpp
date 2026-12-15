#include "paintsplash.h"

struct SoundArchiveFileHeader_026D3F5C {
    be<u32> mMagic;
    u8 _pad0x4[4];
    be<u32> mVersion;
};

PAINTSPLASH_OFFSET(SoundArchiveFileHeader_026D3F5C, mVersion, 0x8);

static u32 validateSoundArchiveHeader_026D3F5C(const SoundArchiveFileHeader_026D3F5C* file)
{
    PAINTSPLASH_FUNC(0x026D3F5C, u32, file);
    if (file->mMagic != 0x46534152u) return 0u;
    return ((u32)(file->mVersion - 0x10000u) < 0x10201u) ? 1u : 0u;
}

VERIFY(0x026D3F5C, validateSoundArchiveHeader_026D3F5C);
