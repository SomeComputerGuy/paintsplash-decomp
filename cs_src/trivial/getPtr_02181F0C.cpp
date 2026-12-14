#include "paintsplash.h"

static void* getPtr_02181F0C()
{
    PAINTSPLASH_FUNC(0x02181F0C, void*);
    return gabi::at<u8>(0x1001D880);
}

VERIFY(0x02181F0C, getPtr_02181F0C);
