#include "paintsplash.h"

struct Object022C71F8 {
    u8 _opaque;
};

static void chainThreeOnArg4_022C71F8(u32 unusedArg3, Object022C71F8* arg4)
{
    PAINTSPLASH_FUNC(0x022C71F8, void, unusedArg3, arg4);
    u32 first = gabi::call<u32>(0x022C4B38, arg4);
    u32 second = gabi::call<u32>(0x022037FC, first);
    gabi::call<void>(0x022605FC, arg4, second);
}

VERIFY(0x022C71F8, chainThreeOnArg4_022C71F8);
