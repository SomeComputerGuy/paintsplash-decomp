#include "paintsplash.h"

static u32 search0242C648WithTwoOneFromGlobal100B5F44_0219DDFC()
{
    PAINTSPLASH_FUNC(0x0219DDFC, u32);
    u32 owner = *gabi::at<be<u32>>(0x100B5F44u);
    return gabi::call<u32>(0x0242C648, owner + 0x668u, 2u, 1u);
}

VERIFY(0x0219DDFC, search0242C648WithTwoOneFromGlobal100B5F44_0219DDFC);
