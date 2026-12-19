#include "paintsplash.h"
#include "g_globals.h"

static void func_0257EE54(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0257EE54, void, arg0, arg1);
    s32 temp_r30;
    s32 temp_r4;

    temp_r30 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    temp_r4 = gabi::call<s32>(0x0226DBCC, arg1);
    if (temp_r30 != 0 && temp_r4 != 0) {
        if (arg0 != 0) {
            gabi::call<s32>(0x023272EC, temp_r30, temp_r4);
            gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
            return;
        }
        gabi::call<s32>(0x02327238, temp_r30);
        goto block_5;
    }
block_5:
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0257EE54, func_0257EE54);
