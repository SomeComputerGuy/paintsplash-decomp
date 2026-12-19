#include "paintsplash.h"
#include "Class_022DE978.h"

static void func_022DE978(Class_022DE978* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DE978, void, arg0, arg1);
    arg0->field_0xC5C = (s32)(arg1);
}

VERIFY(0x022DE978, func_022DE978);
