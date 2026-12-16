#include "paintsplash.h"

struct Node0225056C {
    be<u32> mField0x0;
};

static u32 acquireNode0225056C(u32 self, u32 argumentR4)
{
    PAINTSPLASH_FUNC(0x0225056C, u32, self, argumentR4);
    u32 result = gabi::call<u32>(0x02250498, self, argumentR4);
    while (result != 0 && gabi::at<Node0225056C>(result)->mField0x0 == 0)
        result = gabi::call<u32>(0x02250498, self, result);
    return result;
}

VERIFY(0x0225056C, acquireNode0225056C);
