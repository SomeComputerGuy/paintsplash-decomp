#include "paintsplash.h"
#include "Class_026D3F5C.h"

static u32 validateSoundArchiveHeader_026D3F5C(const Class_026D3F5C* file)
{
    PAINTSPLASH_FUNC(0x026D3F5C, u32, file);
    if (file->field_0x0 != 0x46534152u) return 0u;
    return ((u32)(file->field_0x8 - 0x10000u) < 0x10201u) ? 1u : 0u;
}

VERIFY(0x026D3F5C, validateSoundArchiveHeader_026D3F5C);
