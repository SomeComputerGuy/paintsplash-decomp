#include "paintsplash.h"
#include "Class_025906E0.h"
#include "g_globals.h"

static s32 func_025906E0(Class_025906E0* arg0)
{
    PAINTSPLASH_FUNC(0x025906E0, s32, arg0);
    s32 temp_r31;
    s32 var_r3;
    s32 callRet0;

    temp_r31 = (s32)arg0->field_0x0.get();
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1); var_r3 = 0;
    if (temp_r31 != 0) {
        var_r3 = gabi::call<s32>(0x02662D80, temp_r31);
    }
    return var_r3;
}

VERIFY(0x025906E0, func_025906E0);
