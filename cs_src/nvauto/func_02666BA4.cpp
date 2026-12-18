#include "paintsplash.h"

static void func_02666BA4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02666BA4, void, arg0, arg1);
    gabi::call<void>(0x0264FF54, gabi::load<s32>(arg0 + 0xC), arg1);
}

VERIFY(0x02666BA4, func_02666BA4);
