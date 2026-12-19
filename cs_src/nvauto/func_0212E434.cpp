#include "paintsplash.h"
#include "Class_0212E434.h"

static s32 func_0212E434(Class_0212E434* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0212E434, s32, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 var_r3;
    u32 temp_r3_3;
    u32 temp_r3_4;
    s32 callRet0;

    var_r3 = arg1;
    if ((s32)arg0->field_0x12.get() == 0) {
        callRet0 = gabi::call<s32>(0x021EC508, var_r3);
        gabi::store<s32>(gabi::ea(arg0) + 0x68, callRet0);
        temp_r3 = gabi::call<s32>(0x02130E64, 0, gabi::ea(arg0));
        gabi::store<s32>(gabi::ea(arg0) + 0x90, temp_r3);
        gabi::call<void>(0x021312B0, temp_r3, (s32)arg0->field_0x68.get(), 0);
        temp_r3_2 = gabi::call<s32>(0x021B7D20, 0, gabi::ea(arg0));
        gabi::store<s32>(gabi::ea(arg0) + 0x84, temp_r3_2);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x3C));
        temp_r3_3 = arg0->field_0x9C.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x24), temp_r3_3);
        temp_r3_4 = arg0->field_0x9C.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 4) + 0x1C), temp_r3_4);
        gabi::call<void>(0x02131720, (s32)arg0->field_0x90.get());
        temp_r3_5 = (s32)arg0->field_0x90.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_5 + 4) + 0x24), temp_r3_5);
        temp_r3_6 = (s32)arg0->field_0x90.get();
        if (temp_r3_6 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 4) + 0x14), temp_r3_6, 3);
        }
        temp_r3_7 = (s32)arg0->field_0x84.get();
        gabi::store<s32>(gabi::ea(arg0) + 0x90, 0);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_7 + 4) + 0x44), temp_r3_7);
        var_r3 = (s32)arg0->field_0x84.get();
        if (var_r3 != 0) {
            var_r3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(var_r3 + 4) + 0x14), var_r3, 3);
        }
        arg0->field_0x84 = 0;
    }
    return var_r3;
}

VERIFY(0x0212E434, func_0212E434);
