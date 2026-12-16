#include "paintsplash.h"

static void func_0255B00C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0255B00C, void, arg0, arg1);
    s32 temp_r30;

    temp_r30 = gabi::call<s32>(0x0226DBCC, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::store<s32>(arg0, gabi::load<s32>(temp_r30 + 0x27C));
    gabi::store<s32>(arg0 + 4, gabi::load<s32>(temp_r30 + 0x280));
    gabi::store<s32>(arg0 + 8, gabi::load<s32>(temp_r30 + 0x284));
}

VERIFY(0x0255B00C, func_0255B00C);
