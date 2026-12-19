#include "paintsplash.h"
#include "Class_022B658C.h"

static void func_022B658C(Class_022B658C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022B658C, void, arg0, arg1, arg2);
    gabi::call<void>(0x022C0694, (s32)arg0->field_0x1A0.get(), arg1, arg2);
}

VERIFY(0x022B658C, func_022B658C);
