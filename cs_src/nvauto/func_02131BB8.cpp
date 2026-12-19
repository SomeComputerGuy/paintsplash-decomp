#include "paintsplash.h"
#include "Class_02131BB8.h"

static void func_02131BB8(Class_02131BB8* arg0)
{
    PAINTSPLASH_FUNC(0x02131BB8, void, arg0);
    s32 var_r30;
    u32 var_r29;

    var_r30 = 0;
    var_r29 = arg0->field_0x338.get();
loop_2:
    if (gabi::load<s32>(var_r29 + 4) != 0 && gabi::load<s16>(var_r29 + 2) == 0) {
        gabi::call<s32>(0x02131A74, gabi::ea(arg0), var_r30);
        var_r30 += 1;
        var_r29 += 0x28;
        goto loop_2;
    }
}

VERIFY(0x02131BB8, func_02131BB8);
