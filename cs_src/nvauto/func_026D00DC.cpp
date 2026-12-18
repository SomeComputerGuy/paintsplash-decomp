#include "paintsplash.h"

static void func_026D00DC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D00DC, void, arg0, arg1);
    gabi::store<s32>(arg0, arg1);
}

VERIFY(0x026D00DC, func_026D00DC);
