#include "paintsplash.h"

static void func_02395B58(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02395B58, void, arg0);
    gabi::call<void>(0x026A38A4, arg0 + 4);
}

VERIFY(0x02395B58, func_02395B58);
