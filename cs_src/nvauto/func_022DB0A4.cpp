#include "paintsplash.h"
#include "Class_022DB0A4.h"

static void func_022DB0A4(Class_022DB0A4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DB0A4, void, arg0, arg1);
    arg0->field_0xA10 = (s8)((s8)arg1);
}

VERIFY(0x022DB0A4, func_022DB0A4);
