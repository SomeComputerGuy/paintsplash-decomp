#include "paintsplash.h"
#include "Class_02701218.h"

static void func_02701218(Class_02701218* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02701218, void, arg0, arg1);
    arg0->field_0x191 = (s8)((s8)arg1);
}

VERIFY(0x02701218, func_02701218);
