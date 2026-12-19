#include "paintsplash.h"
#include "g_globals.h"

static void func_02309FAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02309FAC, void, arg0);
    f32 temp_f1;

    if (gabi::call<s32>(0x02301ED0, gabi::call<s32>(0x02306A78, arg0), 7, 0) != 0) {
        gabi::call<s32>(0x02309F98, arg0, 1);
        return;
    }
    temp_f1 = g_10035F80.get();
    gabi::call<s32>(0x025A1B34, 0x10035F88, 0x10035FA0, 0, 0x21, temp_f1, temp_f1, g_10035F84.get());
    gabi::call<s32>(0x02309F98, arg0, 2);
}

VERIFY(0x02309FAC, func_02309FAC);
