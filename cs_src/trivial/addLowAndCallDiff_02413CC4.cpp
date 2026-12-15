#include "paintsplash.h"

static u32 addLowAndCallDiff_02413CC4(u32 self, u32 low, u32 high)
{
    PAINTSPLASH_FUNC(0x02413CC4, u32, self, low, high);
    return low + gabi::call<u32>(0x02413B48, self, high - low);
}

VERIFY(0x02413CC4, addLowAndCallDiff_02413CC4);
