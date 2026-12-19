#include "paintsplash.h"
#include "Class_02050BC8.h"

static s32 func_02050BC8(Class_02050BC8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02050BC8, s32, arg0, arg1, arg2);
    u32 temp_r8;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02050AE8, gabi::ea(arg0));
    if (callRet0 < 0) {
        return 0;
    }
    gabi::store<s32>(arg0->field_0x30.get() + 8, arg1);
    temp_r8 = (u32)(arg1 * 0x10 + 0x100051E0);
    gabi::store<s32>(arg0->field_0x30.get() + 0x10, arg2);
    gabi::store<s32>(arg0->field_0x30.get() + 0x20, gabi::load<s32>(gabi::load<s32>(temp_r8 + 4) * 4 + 0x10000000 + 0x518C));
    gabi::store<s32>(arg0->field_0x30.get() + 0x24, gabi::load<s32>(temp_r8 + 8));
    return gabi::load<s32>(arg0->field_0x30.get() + 0x24);
}

VERIFY(0x02050BC8, func_02050BC8);
