#include "paintsplash.h"
#include "g_globals.h"

static void func_023184A4()
{
    PAINTSPLASH_FUNC(0x023184A4, void);
    s32 var_r31;

    var_r31 = gabi::call<s32>(0x02320708, gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get()));
    if (var_r31 != 0) {
        do {
            gabi::call<s32>(0x02212560, (s32)g_100B5F54.get(), gabi::call<s32>(0x023141F0, var_r31));
            var_r31 = gabi::call<s32>(0x02317740, var_r31);
        } while (var_r31 != 0);
    }
}

VERIFY(0x023184A4, func_023184A4);
