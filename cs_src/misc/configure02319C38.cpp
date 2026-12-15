#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Obj02319C38);

static void configure02319C38(u32 unused, Obj02319C38* argument)
{
    PAINTSPLASH_FUNC(0x02319C38, void, unused, argument);
    if (gabi::call<u32>(0x02314B90, argument) != 0) {
        u32 middle = gabi::call<u32>(0x02314C90, argument);
        u32 code = gabi::call<u32>(0x02265108, middle, argument);
        u32 value = code == 0 ? 0u : 6u;
        gabi::call<void>(0x023191D4, value, argument, 0u);
    }
}

VERIFY(0x02319C38, configure02319C38);
