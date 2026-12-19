#include "paintsplash.h"
#include "Class_02320710.h"

static void func_02320710(Class_02320710* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02320710, void, arg0, arg1);
    arg0->field_0xC7C = (s32)(arg1);
}

VERIFY(0x02320710, func_02320710);
