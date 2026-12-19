#include "paintsplash.h"
#include "g_globals.h"

static void func_0254A398(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0254A398, void, arg0);
    gabi::call<s32>(0x022C4BC0, gabi::call<s32>(0x0226DBCC, arg0), 0, 0, 0, 1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0254A398, func_0254A398);
