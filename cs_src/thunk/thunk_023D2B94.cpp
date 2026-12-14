#include "paintsplash.h"

static u32* ptr10040D94_023D2B94()
{
    PAINTSPLASH_FUNC(0x023D2B94, u32*);
    return gabi::at<u32>(0x10040D94);
}

VERIFY(0x023D2B94, ptr10040D94_023D2B94);
