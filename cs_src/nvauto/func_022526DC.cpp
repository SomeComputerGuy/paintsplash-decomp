#include "paintsplash.h"
#include "Class_022526DC.h"

static void func_022526DC(Class_022526DC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022526DC, void, arg0, arg1);
    arg0->field_0x35 = (s8)((s8)arg1);
}

VERIFY(0x022526DC, func_022526DC);
