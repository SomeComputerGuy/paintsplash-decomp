#include "paintsplash.h"
#include "Class_022C54F0.h"

static void func_022C6FC4(Class_022C54F0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C6FC4, void, arg0, arg1);
    arg0->field_0x7C = (s8)((s8)arg1);
}

VERIFY(0x022C6FC4, func_022C6FC4);
