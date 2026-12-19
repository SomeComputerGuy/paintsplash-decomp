#include "paintsplash.h"
#include "g_globals.h"

static void func_02336C6C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02336C6C, void, arg0, arg1);
    gabi::call<s32>(0x02333884, arg1);
    if (gabi::call<s32>(0x02333EBC, arg1) == 0) {
        gabi::call<s32>(0x02334710, (s32)g_100B5178.get(), arg1);
    }
}

VERIFY(0x02336C6C, func_02336C6C);
