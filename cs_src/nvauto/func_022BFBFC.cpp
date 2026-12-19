#include "paintsplash.h"
#include "Class_022BFBFC.h"
#include "g_globals.h"

static void func_022BFBFC(Class_022BFBFC* arg0)
{
    PAINTSPLASH_FUNC(0x022BFBFC, void, arg0);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02385598, (s32)g_100B5EC8.get(), 0x10030A6C);
    gabi::store<s32>(arg0->field_0x1C.get() + 0x180, callRet0);
    gabi::call<void>(0x023852C4, (s32)g_100B5EC8.get(), (s32)arg0->field_0x20.get());
    gabi::call<void>(0x0238531C, (s32)g_100B5EC8.get(), (s32)arg0->field_0x1C.get());
}

VERIFY(0x022BFBFC, func_022BFBFC);
