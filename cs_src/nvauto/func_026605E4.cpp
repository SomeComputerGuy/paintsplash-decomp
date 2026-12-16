#include "paintsplash.h"

static void func_026605E4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026605E4, void, arg0);
    gabi::call<s32>(0x026303B4, arg0 + 8);
    gabi::call<s32>(0x02631F64, arg0 + 8, 0x100950B4, 0, 1, 1);
    gabi::call<s32>(0x02631F64, arg0 + 8, 0x100950B0, 1, 1, 1);
}

VERIFY(0x026605E4, func_026605E4);
