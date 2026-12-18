#include "paintsplash.h"

static void func_022637C0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022637C0, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x64A, (s8)arg1);
}

VERIFY(0x022637C0, func_022637C0);
