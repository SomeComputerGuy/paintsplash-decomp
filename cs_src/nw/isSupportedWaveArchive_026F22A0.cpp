#include "paintsplash.h"
#include "Class_026F22A0.h"

static u32 isSupportedWaveArchive_026F22A0(Class_026F22A0* header)
{
    PAINTSPLASH_FUNC(0x026F22A0, u32, header);
    if (header->mMagic != 0x46574152u) return 0;
    return header->mVersion == 0x00010000u ? 1u : 0u;
}

VERIFY(0x026F22A0, isSupportedWaveArchive_026F22A0);
