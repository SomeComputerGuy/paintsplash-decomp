#include "paintsplash.h"
#include "Class_026F2084.h"

static u32 isSupportedSequenceFile_026F2084(const Class_026F2084* file)
{
    PAINTSPLASH_FUNC(0x026F2084, u32, file);
    if (file->field_0x0 != 0x46534551u) return 0u;
    return ((u32)(file->field_0x8 - 0x10000u) < 0x10001u) ? 1u : 0u;
}

VERIFY(0x026F2084, isSupportedSequenceFile_026F2084);
