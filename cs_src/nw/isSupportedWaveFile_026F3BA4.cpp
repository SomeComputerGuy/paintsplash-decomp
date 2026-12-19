#include "paintsplash.h"
#include "Class_026F3BA4.h"

static u32 isSupportedWaveFile_026F3BA4(Class_026F3BA4* header)
{
    PAINTSPLASH_FUNC(0x026F3BA4, u32, header);
    if (header->field_0x0 != 0x46574156u) return 0;
    return ((u32)header->field_0x8 - 0x00010000u) < 0x201u ? 1u : 0u;
}

VERIFY(0x026F3BA4, isSupportedWaveFile_026F3BA4);
