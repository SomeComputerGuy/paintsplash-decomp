#include "paintsplash.h"

static u32 clearGlobal10125FA4AndCall02255348_0225E4A0()
{
    PAINTSPLASH_FUNC(0x0225E4A0, u32);
    *gabi::at<be<u32>>(0x10125FA4u) = 0u;
    return gabi::call<u32>(0x02255348);
}

VERIFY(0x0225E4A0, clearGlobal10125FA4AndCall02255348_0225E4A0);
