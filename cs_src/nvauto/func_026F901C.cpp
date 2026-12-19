#include "paintsplash.h"
#include "Class_026F901C.h"

static void func_026F901C(Class_026F901C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026F901C, void, arg0, arg1);
    arg0->field_0xC = (s32)(arg1);
}

VERIFY(0x026F901C, func_026F901C);
