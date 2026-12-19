#include "paintsplash.h"
#include "Class_1008E038.h"

static void func_0260681C(Class_1008E038* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0260681C, void, arg0, arg1);
    arg0->field_0xC = (s32)(arg1);
    gabi::call<void>(0x02606780, gabi::ea(arg0));
}

VERIFY(0x0260681C, func_0260681C);
