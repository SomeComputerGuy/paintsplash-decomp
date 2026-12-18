#include "paintsplash.h"

static void func_022C9AF8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C9AF8, void, arg0);
    gabi::call<void>(0x02251378, arg0 + 0xC);
}

VERIFY(0x022C9AF8, func_022C9AF8);
