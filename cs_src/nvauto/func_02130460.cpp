#include "paintsplash.h"

static void func_02130460(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02130460, void, arg0);
    gabi::call<void>(0x02130388, arg0 - 8);
}

VERIFY(0x02130460, func_02130460);
