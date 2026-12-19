#include "paintsplash.h"
#include "Class_02313D84.h"

static void func_02313D84(Class_02313D84* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02313D84, void, arg0, arg1);
    arg0->field_0x1 = (s8)((s8)arg1);
}

VERIFY(0x02313D84, func_02313D84);
