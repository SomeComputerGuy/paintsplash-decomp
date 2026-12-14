#include "paintsplash.h"

static u32 search0242C63CWithFourOneFromGlobal100B5F44_021990A8()
{
    PAINTSPLASH_FUNC(0x021990A8, u32);
    u32 owner = *gabi::at<be<u32>>(0x100B5F44u);
    return gabi::call<u32>(0x0242C63C, owner + 0x668u, 4u, 1u);
}

VERIFY(0x021990A8, search0242C63CWithFourOneFromGlobal100B5F44_021990A8);
