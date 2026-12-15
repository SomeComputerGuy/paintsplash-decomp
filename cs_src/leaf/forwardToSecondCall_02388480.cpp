#include "paintsplash.h"

struct Object02388480 {
    u8 _opaque;
};

static u32 forwardToSecondCall_02388480(Object02388480* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02388480, u32, self, arg4);
    u32 mid = gabi::call<u32>(0x0238820C, self, arg4);
    return gabi::call<u32>(0x023883B4, self, mid);
}

VERIFY(0x02388480, forwardToSecondCall_02388480);
