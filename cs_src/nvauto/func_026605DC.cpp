#include "paintsplash.h"

static void func_026605DC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026605DC, void, arg0);
    gabi::call<void>(0x026300E0, arg0 + 8);
}

VERIFY(0x026605DC, func_026605DC);
