#include "paintsplash.h"

static void func_022124F8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022124F8, void, arg0, arg1);
    gabi::call<void>(0x02210DE8, arg0 + 0x2E4, arg1);
}

VERIFY(0x022124F8, func_022124F8);
