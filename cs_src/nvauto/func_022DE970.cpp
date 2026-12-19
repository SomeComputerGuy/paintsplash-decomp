#include "paintsplash.h"
#include "Class_022DE970.h"

static void func_022DE970(Class_022DE970* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DE970, void, arg0, arg1);
    arg0->field_0xC68 = (s8)((s8)arg1);
}

VERIFY(0x022DE970, func_022DE970);
