#include "paintsplash.h"
#include "Class_021C0F18.h"

static u8 func_021C0F18(Class_021C0F18* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C0F18, u8, arg0, arg1);
    s32 temp_r30;
    s32 temp_r3;
    u8 var_r31;
    s32 callRet0;
    s32 callRet1;

    if (((s32)arg0->field_0x2BB8.get() | (s32)arg0->field_0x2BBC.get()) == 0 || gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x2BB8) == 0 || gabi::call<s32>(0x021BD220, gabi::ea(arg0)) != 0) {
        return 0u;
    }
    callRet0 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x2BB8);
    temp_r3 = gabi::call<s32>(0x02134BE0, callRet0);
    temp_r30 = gabi::call<s32>(0x02166BEC, temp_r3, 0);
    var_r31 = 0u;
    callRet1 = gabi::call<s32>(0x02166BEC, temp_r3, 1);
    if ((s32)gabi::load<u8>(callRet1 + 1) != 0 && gabi::call<s32>(0x02163CF0, temp_r30, arg1) != 0) {
        var_r31 = 1u;
    }
    return var_r31;
}

VERIFY(0x021C0F18, func_021C0F18);
