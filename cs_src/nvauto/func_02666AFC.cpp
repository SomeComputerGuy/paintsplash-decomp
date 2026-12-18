#include "paintsplash.h"

static void func_02666AFC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02666AFC, void, arg0);
    gabi::call<void>(0x0264FF38, gabi::load<s32>(arg0 + 0xC));
}

VERIFY(0x02666AFC, func_02666AFC);
