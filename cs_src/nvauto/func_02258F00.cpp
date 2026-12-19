#include "paintsplash.h"
#include "Class_02258E14.h"

static void func_02258F00(Class_02258E14* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02258F00, void, arg0, arg1);
    arg0->field_0x1C = (s32)(arg1);
}

VERIFY(0x02258F00, func_02258F00);
