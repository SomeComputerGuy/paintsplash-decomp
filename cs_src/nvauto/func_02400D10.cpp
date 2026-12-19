#include "paintsplash.h"
#include "Class_02400D10.h"

static void func_02400D10(Class_02400D10* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02400D10, void, arg0, arg1);
    arg0->field_0x0 = (s8)((s8)arg1);
}

VERIFY(0x02400D10, func_02400D10);
