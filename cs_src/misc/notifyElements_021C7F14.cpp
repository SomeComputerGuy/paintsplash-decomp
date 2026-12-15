#include "paintsplash.h"

static void notifyElements_021C7F14(u32 self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x021C7F14, void, self, arg4, arg5, arg6);
    for (u32 i = 0; i < 16u; i++) {
        u32 value = *gabi::at<be<u32>>(self + 0xA4u + i * 4u);
        if (value != 0)
            gabi::call<void>(0x021C8D98, value, arg4, arg5, arg6);
    }
}

VERIFY(0x021C7F14, notifyElements_021C7F14);
