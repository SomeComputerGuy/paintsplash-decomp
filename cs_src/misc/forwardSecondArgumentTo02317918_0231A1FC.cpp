#include "paintsplash.h"

static void forwardSecondArgumentTo02317918_0231A1FC(u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x0231A1FC, void, unused, value);
    (void)unused;
    gabi::call<void>(0x02317918, value, 0);
}

VERIFY(0x0231A1FC, forwardSecondArgumentTo02317918_0231A1FC);
