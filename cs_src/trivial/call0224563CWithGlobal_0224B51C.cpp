#include "paintsplash.h"
#include "g_globals.h"

static void call0224563CWithGlobal_0224B51C(u32 arg0, u32 arg1)
{
    PAINTSPLASH_FUNC(0x0224B51C, void, arg0, arg1);
    gabi::call<void>(0x0224563C, g_100B5F1C.get(), arg0, arg1);
}

VERIFY(0x0224B51C, call0224563CWithGlobal_0224B51C);
