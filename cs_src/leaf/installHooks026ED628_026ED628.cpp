#include "paintsplash.h"

static void installHooks026ED628(u32 self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x026ED628, void, self, arg2, arg3);
    gabi::call<void>(0xC0004D60, arg2, arg3);
    gabi::call<void>(0xC0004DC8, 0x026ED580u, 0x026ED5F0u);
    *gabi::at<be<u32>>(0x1018784Cu) = self, *gabi::at<be<u32>>(0x10187850u) = 0u;
}

VERIFY(0x026ED628, installHooks026ED628);
