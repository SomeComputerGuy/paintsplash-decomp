#include "paintsplash.h"

static void func_02600600(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02600600, void, arg0);
    gabi::call<void>(0x0262F958, arg0 + 0x20);
}

VERIFY(0x02600600, func_02600600);
