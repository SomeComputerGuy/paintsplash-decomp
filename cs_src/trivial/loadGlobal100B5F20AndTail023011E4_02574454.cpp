#include "paintsplash.h"

static f32 loadGlobal100B5F20AndTail023011E4_02574454()
{
    PAINTSPLASH_FUNC(0x02574454, f32);
    u32 value = *gabi::at<be<u32>>(0x100B5F20u);
    return gabi::call<f32>(0x023011E4, value);
}

VERIFY(0x02574454, loadGlobal100B5F20AndTail023011E4_02574454);
