#include "paintsplash.h"
#include "Class_026F8A60.h"

static void func_026F8A58(Class_026F8A60* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026F8A58, void, arg0, arg1);
    arg0->field_0x104 = (s32)(arg1);
}

VERIFY(0x026F8A58, func_026F8A58);
