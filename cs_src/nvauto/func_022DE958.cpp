#include "paintsplash.h"
#include "Class_022DE958.h"

static void func_022DE958(Class_022DE958* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DE958, void, arg0, arg1);
    arg0->field_0xC58 = (s8)((s8)arg1);
}

VERIFY(0x022DE958, func_022DE958);
