#include "paintsplash.h"

struct Object022C1B60 {
    u8 _opaque;
};

static void callPairOnArg4_022C1B60(u32 unusedArg3, Object022C1B60* arg4)
{
    PAINTSPLASH_FUNC(0x022C1B60, void, unusedArg3, arg4);
    gabi::call<void>(0x022C45A0, arg4);
    gabi::call<void>(0x022C534C, arg4);
}

VERIFY(0x022C1B60, callPairOnArg4_022C1B60);
