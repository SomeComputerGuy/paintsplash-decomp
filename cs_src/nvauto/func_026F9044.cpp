#include "paintsplash.h"
#include "Class_026F9044.h"

static void func_026F9044(Class_026F9044* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026F9044, void, arg0, arg1);
    arg0->field_0x14 = (s32)(arg1);
}

VERIFY(0x026F9044, func_026F9044);
