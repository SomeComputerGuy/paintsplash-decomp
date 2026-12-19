#include "paintsplash.h"
#include "Class_02313D84.h"

static void func_02313D8C(Class_02313D84* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02313D8C, void, arg0, arg1);
    arg0->field_0x2 = (s8)((s8)arg1);
}

VERIFY(0x02313D8C, func_02313D8C);
