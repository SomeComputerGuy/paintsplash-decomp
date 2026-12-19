#include "paintsplash.h"
#include "Class_02258A78.h"

static void func_02258A78(Class_02258A78* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02258A78, void, arg0, arg1);
    arg0->field_0x4 = (s32)(arg1);
}

VERIFY(0x02258A78, func_02258A78);
