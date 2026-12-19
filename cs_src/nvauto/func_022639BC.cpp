#include "paintsplash.h"
#include "Class_022639BC.h"

static void func_022639BC(Class_022639BC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022639BC, void, arg0, arg1);
    arg0->field_0x548 = (s8)((s8)arg1);
}

VERIFY(0x022639BC, func_022639BC);
