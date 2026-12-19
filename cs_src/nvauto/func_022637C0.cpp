#include "paintsplash.h"
#include "Class_022637C0.h"

static void func_022637C0(Class_022637C0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022637C0, void, arg0, arg1);
    arg0->field_0x64A = (s8)((s8)arg1);
}

VERIFY(0x022637C0, func_022637C0);
