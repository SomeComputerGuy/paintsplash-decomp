#include "paintsplash.h"

struct Vec02286E7C {
    u8 _opaque;
};

static u32 forwardTo021E3170_02286E7C(Vec02286E7C* first, Vec02286E7C* second)
{
    PAINTSPLASH_FUNC(0x02286E7C, u32, first, second);
    return gabi::call<u32>(0x021E3170, first, reinterpret_cast<u8*>(first) + 0xCu, second, reinterpret_cast<u8*>(second) + 0xCu);
}

VERIFY(0x02286E7C, forwardTo021E3170_02286E7C);
