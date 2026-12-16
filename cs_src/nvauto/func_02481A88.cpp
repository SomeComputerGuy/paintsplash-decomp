#include "paintsplash.h"

static s32 func_02481A88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02481A88, s32, arg0);
    if ((gabi::load<s32>(arg0) | gabi::load<s32>(arg0 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg0) != 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x02481A88, func_02481A88);
