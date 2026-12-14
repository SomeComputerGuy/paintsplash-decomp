#include "paintsplash.h"

struct Vec022875CC {
    u8 _opaque;
};

static u32 forwardTo021E0E38_022875CC(Vec022875CC* first, Vec022875CC* second)
{
    PAINTSPLASH_FUNC(0x022875CC, u32, first, second);
    return gabi::call<u32>(0x021E0E38, first, reinterpret_cast<u8*>(first) + 0xCu, second, reinterpret_cast<u8*>(second) + 0xCu);
}

VERIFY(0x022875CC, forwardTo021E0E38_022875CC);
