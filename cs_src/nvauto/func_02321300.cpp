#include "paintsplash.h"
#include "Class_02321300.h"

static void func_02321300(Class_02321300* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02321300, void, arg0, arg1);
    arg0->field_0x988 = (s32)(arg1);
}

VERIFY(0x02321300, func_02321300);
