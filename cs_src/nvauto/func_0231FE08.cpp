#include "paintsplash.h"
#include "Class_022812D4.h"

static s32 func_0231FE08(Class_022812D4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231FE08, s32, arg0, arg1);
    s32 var_r31;

    var_r31 = 0;
    if ((s32)arg0->mFlags0x980.get() & 1 && gabi::call<s32>(0x02337B70, gabi::ea(arg0) + 0xD18) == 1 && !(arg0->field_0x97C.get() >> 2 & 1) && gabi::call<s32>(0x0231FD88, gabi::ea(arg0), arg1) != 0) {
        var_r31 = 1;
    }
    return var_r31;
}

VERIFY(0x0231FE08, func_0231FE08);
