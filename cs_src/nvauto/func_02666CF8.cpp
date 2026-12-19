#include "paintsplash.h"
#include "Class_02665EF8.h"

static void func_02666CF8(Class_02665EF8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02666CF8, void, arg0, arg1);
    u32 var_r30;
    s32 var_r29;

    var_r29 = 0;
    if ((s32)arg0->field_0x350.get() > 0) {
        var_r30 = (u32)(gabi::ea(arg0) + 0x14C);
        do {
            var_r30 += 4;
            gabi::call<void>(0x02675974, gabi::load<s32>(var_r30), arg1);
            var_r29 += 1;
        } while (var_r29 < (s32)arg0->field_0x350.get());
    }
}

VERIFY(0x02666CF8, func_02666CF8);
