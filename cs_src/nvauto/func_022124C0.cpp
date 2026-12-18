#include "paintsplash.h"

static void func_022124C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022124C0, void, arg0);
    gabi::call<void>(0x02210994, arg0 + 0x118);
}

VERIFY(0x022124C0, func_022124C0);
