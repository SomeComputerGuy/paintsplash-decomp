#include "paintsplash.h"
#include "Class_022DB0AC.h"

static void func_022DAFE0(Class_022DB0AC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DAFE0, void, arg0, arg1);
    arg0->field_0x981 = (s8)((s8)arg1);
}

VERIFY(0x022DAFE0, func_022DAFE0);
