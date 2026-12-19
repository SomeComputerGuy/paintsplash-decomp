#include "paintsplash.h"
#include "Class_02658FE0.h"

static void func_02658FE0(Class_02658FE0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02658FE0, void, arg0, arg1);
    gabi::call<void>(0x026606E4, (s32)arg0->field_0x2C.get(), arg1);
}

VERIFY(0x02658FE0, func_02658FE0);
