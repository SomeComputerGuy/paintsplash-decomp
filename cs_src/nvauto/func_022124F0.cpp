#include "paintsplash.h"

static void func_022124F0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022124F0, void, arg0, arg1);
    gabi::call<void>(0x02210E14, arg0 + 0x2E4, arg1);
}

VERIFY(0x022124F0, func_022124F0);
