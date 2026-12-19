#include "paintsplash.h"
#include "Class_02188694.h"

static void func_02188694(Class_02188694* arg0)
{
    PAINTSPLASH_FUNC(0x02188694, void, arg0);
    u32 var_r12;
    s32 var_r9;

    var_r9 = 0;
    if ((s32)arg0->field_0x168.get() > 0) {
        var_r12 = (u32)(gabi::ea(arg0) + 0x38);
        do {
            var_r12 += 0x3C;
            gabi::store<s32>(var_r12, gabi::load<s32>(var_r12) + 1);
            var_r9 += 1;
        } while (var_r9 < (s32)arg0->field_0x168.get());
    }
}

VERIFY(0x02188694, func_02188694);
