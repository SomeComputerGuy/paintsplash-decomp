#include "paintsplash.h"
#include "Class_02701F30.h"

static void func_02701F30(Class_02701F30* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02701F30, void, arg0, arg1);
    arg0->field_0x1D4 = (s8)((s8)arg1);
}

VERIFY(0x02701F30, func_02701F30);
