#include "paintsplash.h"

static void func_022110E0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022110E0, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x10, arg1);
    gabi::call<void>(0x022110A4, arg0);
}

VERIFY(0x022110E0, func_022110E0);
