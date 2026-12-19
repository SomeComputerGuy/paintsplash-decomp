#include "paintsplash.h"
#include "Class_02591298.h"
#include "g_globals.h"

static void func_02591298(Class_02591298* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02591298, void, arg0, arg1);
    u32 temp_r31;
    s32 callRet0;
    s32 callRet1;

    temp_r31 = arg0->field_0x0.get();
    if (temp_r31 != 0u) {
        callRet0 = gabi::call<s32>(0x0211E564, arg1);
        gabi::call<void>(0x026619FC, gabi::load<s32>(temp_r31), callRet0);
    }
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02591298, func_02591298);
