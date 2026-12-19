#include "paintsplash.h"
#include "g_globals.h"

static void func_025FDB58()
{
    PAINTSPLASH_FUNC(0x025FDB58, void);
    gabi::call<s32>(0x02221A1C, (s32)g_100B5F58.get(), 0x1008CD48);
    gabi::call<s32>(0x02221A1C, (s32)g_100B5F58.get(), 0x1008CD60);
    gabi::call<s32>(0x02221A1C, (s32)g_100B5F58.get(), 0x1008CD78);
    gabi::call<s32>(0x02221A1C, (s32)g_100B5F58.get(), 0x1008CD90);
    gabi::call<s32>(0x02221A1C, (s32)g_100B5F58.get(), 0x1008CDA8);
}

VERIFY(0x025FDB58, func_025FDB58);
