#include "paintsplash.h"
#include "Class_02326754.h"

static void func_02326754(Class_02326754* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02326754, void, arg0, arg1);
    arg0->field_0x84 = (s8)((s8)arg1);
}

VERIFY(0x02326754, func_02326754);
