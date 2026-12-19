#include "paintsplash.h"
#include "Class_026F3F7C.h"

static void func_026F3F7C(Class_026F3F7C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026F3F7C, void, arg0, arg1);
    arg0->field_0x18 = (s8)((s8)arg1);
}

VERIFY(0x026F3F7C, func_026F3F7C);
