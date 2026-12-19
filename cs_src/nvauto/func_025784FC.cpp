#include "paintsplash.h"
#include "g_globals.h"

static void func_025784FC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025784FC, void, arg0, arg1);
    s32 temp_r30;
    s32 temp_r31;

    temp_r30 = gabi::call<s32>(0x0226DBCC, arg0);
    if (gabi::load<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x68) & 0x80000000u) {
        gabi::call<s32>(0x02316E10, temp_r30, 6, 1, 0);
    }
    if (arg1 == 0) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
        return;
    }
    temp_r31 = gabi::call<s32>(0x02317CEC, temp_r30);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, temp_r31 ^ 1);
}

VERIFY(0x025784FC, func_025784FC);
