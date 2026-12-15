#include "paintsplash.h"

static u32 dispatchVirtual_022352D4(u32 self, u32 index, u32 argument)
{
    PAINTSPLASH_FUNC(0x022352D4, u32, self, index, argument);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    u32 entry = *gabi::at<be<u32>>(self + offset + 4u);
    if (entry == 0) {
        return 0;
    }
    u32 holder = *gabi::at<be<u32>>(entry + 0x34u);
    u32 fn = *gabi::at<be<u32>>(holder + 0x24u);
    return gabi::call_ptr<u32>(fn, entry, argument);
}

VERIFY(0x022352D4, dispatchVirtual_022352D4);
