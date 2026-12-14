#include "paintsplash.h"

static u32 decrementGlobalAndDispatch_02006A78()
{
    PAINTSPLASH_FUNC(0x02006A78, u32);
    u32 function = gabi::load<u32>(0x100B3338u); gabi::store<u32>(0x100B3324u, gabi::load<u32>(0x100B3324u) - 1u);
    return gabi::tail_ptr<u32>(function);
}

VERIFY(0x02006A78, decrementGlobalAndDispatch_02006A78);
