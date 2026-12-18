#include "paintsplash.h"

static void func_023EB770(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023EB770, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x24, arg1);
}

VERIFY(0x023EB770, func_023EB770);
