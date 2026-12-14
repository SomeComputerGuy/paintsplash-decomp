#include "paintsplash.h"

static u8* getGlobal10045428_0241FE7C()
{
    PAINTSPLASH_FUNC(0x0241FE7C, u8*);
    return gabi::at<u8>(0x10045428u);
}

VERIFY(0x0241FE7C, getGlobal10045428_0241FE7C);
