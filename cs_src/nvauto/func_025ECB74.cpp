#include "paintsplash.h"
#include "Class_025ECB74.h"

static void func_025ECB74(Class_025ECB74* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025ECB74, void, arg0, arg1);
    arg0->field_0xB0 = (s8)((s8)arg1);
}

VERIFY(0x025ECB74, func_025ECB74);
