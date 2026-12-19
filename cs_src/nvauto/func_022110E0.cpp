#include "paintsplash.h"
#include "Class_022110E0.h"

static void func_022110E0(Class_022110E0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022110E0, void, arg0, arg1);
    arg0->field_0x10 = (s32)(arg1);
    gabi::call<void>(0x022110A4, gabi::ea(arg0));
}

VERIFY(0x022110E0, func_022110E0);
