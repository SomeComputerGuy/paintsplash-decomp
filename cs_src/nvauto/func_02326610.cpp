#include "paintsplash.h"
#include "Class_02326610.h"

static void func_02326610(Class_02326610* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02326610, void, arg0, arg1);
    s32 var_r3;

    var_r3 = gabi::call<s32>(0x0232654C, gabi::ea(arg0), arg1);
    if (var_r3 < 0) {
        var_r3 = 0;
    }
    arg0->field_0x80 = (s32)(var_r3);
}

VERIFY(0x02326610, func_02326610);
