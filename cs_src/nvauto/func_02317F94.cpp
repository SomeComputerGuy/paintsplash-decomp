#include "paintsplash.h"
#include "Class_02317F94.h"

static void func_02317F94(Class_02317F94* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02317F94, void, arg0, arg1);
    arg0->field_0x102F = (s8)((s8)arg1);
}

VERIFY(0x02317F94, func_02317F94);
