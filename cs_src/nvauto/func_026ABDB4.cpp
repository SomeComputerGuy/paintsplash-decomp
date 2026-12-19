#include "paintsplash.h"
#include "Class_026AB9A0.h"

static void func_026ABDB4(Class_026AB9A0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026ABDB4, void, arg0, arg1);
    arg0->field_0x2 = (s8)((s8)arg1);
}

VERIFY(0x026ABDB4, func_026ABDB4);
