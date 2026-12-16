#include "paintsplash.h"

static void func_02475F24()
{
    PAINTSPLASH_FUNC(0x02475F24, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x022150C0);
}

VERIFY(0x02475F24, func_02475F24);
