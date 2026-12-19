#include "paintsplash.h"
#include "Class_0240B074.h"

static void func_0240B074(Class_0240B074* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0240B074, void, arg0, arg1);
    arg0->field_0xA4 = (s32)(arg1);
}

VERIFY(0x0240B074, func_0240B074);
