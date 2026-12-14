#include "paintsplash.h"

static u32 callTail0267BF04_025E18F0()
{
    PAINTSPLASH_FUNC(0x025E18F0, u32);
    u32 value = *gabi::at<be<u32>>(0x10166578u);
    return gabi::call<u32>(0x0267BF04, value);
}

VERIFY(0x025E18F0, callTail0267BF04_025E18F0);
