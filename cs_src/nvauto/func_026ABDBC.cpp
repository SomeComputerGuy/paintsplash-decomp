#include "paintsplash.h"
#include "Class_026AB9A0.h"

static void func_026ABDBC(Class_026AB9A0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026ABDBC, void, arg0, arg1);
    arg0->field_0x3 = (s8)((s8)arg1);
}

VERIFY(0x026ABDBC, func_026ABDBC);
