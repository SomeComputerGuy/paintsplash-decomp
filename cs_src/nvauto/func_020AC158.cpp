#include "paintsplash.h"
#include "Class_020AC158.h"

static s32 func_020AC158(Class_020AC158* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x020AC158, s32, arg0, arg1, arg2, arg3);
    u32 temp_r12;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x020A7280, (s32)(arg0->field_0x8.get() + 0x3C));
    if (callRet0 != 0 || ((temp_r12 = arg0->field_0x8.get()), (gabi::load<s32>(temp_r12 + 0x48) & 0x80000000u) == 0 == 0) || gabi::call<s32>(0x020A7684, (s32)(temp_r12 + 0x3C)) != 2) {
        return -0xC;
    }
    gabi::store<s32>(gabi::ea(arg0) + 0x18, arg2); gabi::store<s32>(gabi::ea(arg0) + 0x1C, arg3);
    return 0;
}

VERIFY(0x020AC158, func_020AC158);
