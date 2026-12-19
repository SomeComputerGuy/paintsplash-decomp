#include "paintsplash.h"
#include "Class_026174F8.h"

static void func_026174F8(Class_026174F8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026174F8, void, arg0, arg1);
    arg0->field_0x1430 = (s32)(arg1);
}

VERIFY(0x026174F8, func_026174F8);
