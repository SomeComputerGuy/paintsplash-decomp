#include "paintsplash.h"
#include "Class_02317F84.h"

static void func_02317F84(Class_02317F84* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02317F84, void, arg0, arg1);
    arg0->field_0x102E = (s8)((s8)arg1);
}

VERIFY(0x02317F84, func_02317F84);
