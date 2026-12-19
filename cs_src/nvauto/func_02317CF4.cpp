#include "paintsplash.h"
#include "Class_02317CF4.h"

static void func_02317CF4(Class_02317CF4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02317CF4, void, arg0, arg1);
    arg0->field_0x102D = (s8)((s8)arg1);
}

VERIFY(0x02317CF4, func_02317CF4);
