#include "paintsplash.h"
#include "Class_02701F28.h"

static void func_02701F28(Class_02701F28* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02701F28, void, arg0, arg1);
    arg0->field_0x1D8 = (s8)((s8)arg1);
}

VERIFY(0x02701F28, func_02701F28);
