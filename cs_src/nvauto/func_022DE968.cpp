#include "paintsplash.h"
#include "Class_022DE968.h"

static void func_022DE968(Class_022DE968* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DE968, void, arg0, arg1);
    arg0->field_0xC59 = (s8)((s8)arg1);
}

VERIFY(0x022DE968, func_022DE968);
