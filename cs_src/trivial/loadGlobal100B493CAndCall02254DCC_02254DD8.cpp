#include "paintsplash.h"

static u32 loadGlobal100B493CAndCall02254DCC_02254DD8(u32 arg3)
{
    PAINTSPLASH_FUNC(0x02254DD8, u32, arg3);
    return gabi::call<u32>(0x02254DCC, gabi::at<be<u32>>(0x100B493Cu)->get(), arg3);
}

VERIFY(0x02254DD8, loadGlobal100B493CAndCall02254DCC_02254DD8);
