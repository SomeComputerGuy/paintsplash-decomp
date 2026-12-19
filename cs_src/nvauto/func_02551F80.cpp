#include "paintsplash.h"
#include "g_globals.h"

static void func_02551F80(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02551F80, void, arg0);
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    temp_r3 = gabi::call<s32>(0x022D9420, (s32)g_100B5EF4.get());
    if (temp_r3 != 0) {
        callRet0 = gabi::call<s32>(0x0211E564, arg0);
        gabi::call<void>(0x022CB028, gabi::load<s32>(temp_r3 + 0x990), callRet0);
    }
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02551F80, func_02551F80);
