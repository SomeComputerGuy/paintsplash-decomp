#include "paintsplash.h"
#include "g_globals.h"

static void func_02335A60(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02335A60, void, arg0, arg1);
    gabi::call<s32>(0x0232C9D8, arg1);
    if (gabi::call<s32>(0x02335A24, arg1) != 0) {
        gabi::call<s32>(0x02254934, arg0);
        gabi::call<s32>(0x02334710, (s32)g_100B5178.get(), arg1);
    }
}

VERIFY(0x02335A60, func_02335A60);
