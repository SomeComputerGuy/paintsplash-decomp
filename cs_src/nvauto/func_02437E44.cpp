#include "paintsplash.h"

static s32 func_02437E44(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02437E44, s32, arg0);
    return gabi::load<s32>(arg0 + 0x68);
}

VERIFY(0x02437E44, func_02437E44);
