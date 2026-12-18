#include "paintsplash.h"

static void func_02433500(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02433500, void, arg0);
    gabi::call<void>(0x02437404, gabi::load<s32>(arg0 + 0x28));
}

VERIFY(0x02433500, func_02433500);
