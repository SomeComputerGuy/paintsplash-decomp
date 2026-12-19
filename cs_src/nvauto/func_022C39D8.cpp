#include "paintsplash.h"
#include "Class_022C39D8.h"

static void func_022C39D8(Class_022C39D8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C39D8, void, arg0, arg1);
    arg0->field_0x9A4 = (s32)(arg1);
}

VERIFY(0x022C39D8, func_022C39D8);
