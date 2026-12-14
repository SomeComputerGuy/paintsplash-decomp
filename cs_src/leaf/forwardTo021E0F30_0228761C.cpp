#include "paintsplash.h"

struct Vec0228761C {
    u8 _opaque;
};

static u32 forwardTo021E0F30_0228761C(Vec0228761C* first, Vec0228761C* second)
{
    PAINTSPLASH_FUNC(0x0228761C, u32, first, second);
    return gabi::call<u32>(0x021E0F30, first, reinterpret_cast<u8*>(first) + 0xCu, reinterpret_cast<u8*>(second) + 0xCu, second);
}

VERIFY(0x0228761C, forwardTo021E0F30_0228761C);
