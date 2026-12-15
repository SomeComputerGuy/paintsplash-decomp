#include "paintsplash.h"

static u32 linkIfPresent0238DDFC(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0238DDFC, u32, self, argument);
    u32 linked = gabi::load<u32>(self + 0x78u);
    if ((s32)linked == 0)
        return linked;
    gabi::call<void>(0x023583D0u, linked, argument);
    u32 first = gabi::call<u32>(0x02414A40u, gabi::at<u8>(self + 0x98u));
    if ((s32)first == 0)
        return first;
    u32 second = gabi::call<u32>(0x02414A40u, gabi::at<u8>(self + 0x98u));
    return gabi::call<u32>(0x025A56C8u, second, argument, 0u);
}

VERIFY(0x0238DDFC, linkIfPresent0238DDFC);
