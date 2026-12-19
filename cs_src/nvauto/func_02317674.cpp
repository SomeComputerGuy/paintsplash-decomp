#include "paintsplash.h"
#include "Class_10036FB4.h"

static void func_02317674(Class_10036FB4* arg0)
{
    PAINTSPLASH_FUNC(0x02317674, void, arg0);
    if ((s32)arg0->field_0x1014.get() == 0) {
        gabi::call<s32>(0x0231754C, gabi::ea(arg0));
        gabi::call<s32>(0x0231760C, gabi::ea(arg0));
        gabi::call<s32>(0x02260490, gabi::ea(arg0));
    }
}

VERIFY(0x02317674, func_02317674);
