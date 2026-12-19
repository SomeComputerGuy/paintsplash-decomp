#include "paintsplash.h"
#include "Class_0205171C.h"

static s32 func_0205171C(Class_0205171C* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0205171C, s32, arg0, arg1, arg2, arg3);
    u32 temp_r7;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02050AE8, gabi::ea(arg0));
    if (callRet0 < 0) {
        return 0;
    }
    gabi::store<s32>(arg0->field_0x30.get() + 8, arg1);
    gabi::store<s16>(arg0->field_0x30.get() + 0x18, (s16)arg2);
    temp_r7 = (u32)(arg1 * 0x10 + 0x100051E0);
    gabi::store<s32>(arg0->field_0x30.get() + 0x10, arg3);
    gabi::store<s32>(arg0->field_0x30.get() + 0x20, gabi::load<s32>(gabi::load<s32>(temp_r7 + 4) * 4 + 0x10000000 + 0x518C));
    gabi::store<s32>(arg0->field_0x30.get() + 0x24, gabi::load<s32>(temp_r7 + 8));
    return gabi::load<s32>(arg0->field_0x30.get() + 0x24);
}

VERIFY(0x0205171C, func_0205171C);
