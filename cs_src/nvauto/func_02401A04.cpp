#include "paintsplash.h"
#include "Class_02401A04.h"

static void func_02401A04(Class_02401A04* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02401A04, void, arg0, arg1);
    arg0->field_0x472 = (s8)((s8)arg1);
}

VERIFY(0x02401A04, func_02401A04);
