#include "paintsplash.h"
#include "Class_02265480.h"

static void func_02265480(Class_02265480* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02265480, void, arg0, arg1);
    arg0->field_0x3A0 = (s32)(arg1);
}

VERIFY(0x02265480, func_02265480);
