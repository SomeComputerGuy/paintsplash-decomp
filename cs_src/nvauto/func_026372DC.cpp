#include "paintsplash.h"

static void func_026372DC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026372DC, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0xF8, (s8)arg1);
}

VERIFY(0x026372DC, func_026372DC);
