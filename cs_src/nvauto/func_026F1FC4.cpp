#include "paintsplash.h"

static s32 func_026F1FC4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026F1FC4, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x026F1FC4, func_026F1FC4);
