#include "paintsplash.h"
#include "Class_026F2200.h"

static u32 isSupportedBankFile_026F2200(Class_026F2200* header)
{
    PAINTSPLASH_FUNC(0x026F2200, u32, header);
    if (header->field_0x0 != 0x46424E4Bu) return 0;
    return header->field_0x8 == 0x00010000u ? 1u : 0u;
}

VERIFY(0x026F2200, isSupportedBankFile_026F2200);
