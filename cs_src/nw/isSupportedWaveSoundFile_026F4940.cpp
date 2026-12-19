#include "paintsplash.h"
#include "Class_026F4940.h"

static u32 isSupportedWaveSoundFile_026F4940(Class_026F4940* header)
{
    PAINTSPLASH_FUNC(0x026F4940, u32, header);
    if (header->field_0x0 != 0x46575344u) return 0;
    return ((u32)header->field_0x8 - 0x00010000u) < 0x101u ? 1u : 0u;
}

VERIFY(0x026F4940, isSupportedWaveSoundFile_026F4940);
