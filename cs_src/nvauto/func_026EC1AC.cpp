#include "paintsplash.h"
#include "Class_026EC1AC.h"

static void func_026EC1AC(Class_026EC1AC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026EC1AC, void, arg0, arg1);
    arg0->field_0x30 = (s32)(arg1);
}

VERIFY(0x026EC1AC, func_026EC1AC);
