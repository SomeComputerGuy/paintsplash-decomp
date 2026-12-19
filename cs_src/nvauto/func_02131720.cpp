#include "paintsplash.h"
#include "Class_02131720.h"

static void func_02131720(Class_02131720* arg0)
{
    PAINTSPLASH_FUNC(0x02131720, void, arg0);
    s32 temp_r3;
    u32 var_r30;
    s32 callRet0;

    var_r30 = arg0->field_0x338.get();
loop_2:
    temp_r3 = gabi::load<s32>(var_r30 + 4);
    if (temp_r3 != 0 && gabi::load<s16>(var_r30 + 2) == 0) {
        callRet0 = gabi::call<s32>(0x021EC1E8, temp_r3);
        gabi::call<void>(0x0212CDCC, gabi::load<s32>(arg0->field_0xC.get() + 0x9C), callRet0, (s32)var_r30);
        var_r30 += 0x28;
        goto loop_2;
    }
}

VERIFY(0x02131720, func_02131720);
