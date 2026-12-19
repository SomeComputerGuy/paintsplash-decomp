#include "paintsplash.h"
#include "Class_02304F58.h"

static void func_02304F58(Class_02304F58* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02304F58, void, arg0, arg1);
    arg0->field_0x254 = (s32)(arg1);
}

VERIFY(0x02304F58, func_02304F58);
