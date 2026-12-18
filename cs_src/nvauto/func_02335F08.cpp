#include "paintsplash.h"

static void func_02335F08(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02335F08, void, arg0, arg1);
    gabi::call<void>(0x0232F424, arg1);
}

VERIFY(0x02335F08, func_02335F08);
