#include "paintsplash.h"

static u32 getGlobal100B6488_026B8D7C()
{
    PAINTSPLASH_FUNC(0x026B8D7C, u32);
    return *gabi::at<be<u32>>(0x100B6488u);
}

VERIFY(0x026B8D7C, getGlobal100B6488_026B8D7C);
