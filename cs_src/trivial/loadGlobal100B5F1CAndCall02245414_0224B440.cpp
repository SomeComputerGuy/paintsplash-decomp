#include "paintsplash.h"

static u32 loadGlobal100B5F1CAndCall02245414_0224B440(u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0224B440, u32, arg3, arg4);
    return gabi::call<u32>(0x02245414, arg3, gabi::at<be<u32>>(0x100B5F1Cu)->get(), arg4);
}

VERIFY(0x0224B440, loadGlobal100B5F1CAndCall02245414_0224B440);
