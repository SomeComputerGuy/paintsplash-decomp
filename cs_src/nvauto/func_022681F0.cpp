#include "paintsplash.h"
#include "Class_0231D158.h"

static void func_022681F0(Class_0231D158* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022681F0, void, arg0, arg1);
    gabi::call<void>(0x02259C04, (s32)arg0->field_0x944.get(), arg1);
}

VERIFY(0x022681F0, func_022681F0);
