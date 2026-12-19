#include "paintsplash.h"
#include "Class_026D3520.h"

static u32 isSupportedGroupFile_026D3520(Class_026D3520* header)
{
    PAINTSPLASH_FUNC(0x026D3520, u32, header);
    if (header->field_0x0 != 0x46475250u) return 0;
    return header->field_0x8 == 0x00010000u ? 1u : 0u;
}

VERIFY(0x026D3520, isSupportedGroupFile_026D3520);
