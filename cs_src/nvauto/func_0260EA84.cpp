#include "paintsplash.h"
#include "Class_0260E93C.h"

static s32 func_0260EA84(Class_0260E93C* arg0)
{
    PAINTSPLASH_FUNC(0x0260EA84, s32, arg0);
    s32 var_r29;
    s32 var_r31;

    var_r29 = 0;
    var_r31 = (s32)arg0->field_0x4.get();
    if (var_r31 != 0) {
        var_r31 = (s32)arg0->field_0x8.get() - var_r31 >> 2;
    }
    if (var_r31 > 0) {
loop_3:
        if (gabi::call<s32>(0x0233A9A8, gabi::load<s32>(gabi::call<s32>(0x02614AB0, gabi::ea(arg0), var_r29))) == 0) {
            return 0;
        }
        var_r31 -= 1;
        var_r29 += 1;
        if (var_r31 == 0) {
            return 1;
        }
        goto loop_3;
    }
    return 1;
}

VERIFY(0x0260EA84, func_0260EA84);
