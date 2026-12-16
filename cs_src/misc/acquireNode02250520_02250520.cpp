#include "paintsplash.h"

struct Node02250520 {
    be<u32> mField0x0;
};

static u32 acquireNode02250520(u32 self)
{
    PAINTSPLASH_FUNC(0x02250520, u32, self);
    u32 result = gabi::call<u32>(0x02250490, self);
    while (result != 0 && gabi::at<Node02250520>(result)->mField0x0 == 0)
        result = gabi::call<u32>(0x02250498, self, result);
    return result;
}

VERIFY(0x02250520, acquireNode02250520);
