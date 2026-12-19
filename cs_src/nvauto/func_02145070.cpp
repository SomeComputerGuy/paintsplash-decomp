#include "paintsplash.h"
#include "Class_02145070.h"

static void func_02145070(Class_02145070* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02145070, void, arg0, arg1, arg2);
    s32 var_r28;

    var_r28 = 0;
    if ((s32)arg0->field_0x1130.get() > 0) {
        do {
            gabi::call<void>(0x02144BEC, gabi::ea(arg0), var_r28, arg1, arg2);
            var_r28 += 1;
        } while (var_r28 < (s32)arg0->field_0x1130.get());
    }
}

VERIFY(0x02145070, func_02145070);
