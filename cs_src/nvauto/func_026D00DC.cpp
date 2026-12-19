#include "paintsplash.h"
#include "Class_026D00DC.h"

static void func_026D00DC(Class_026D00DC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D00DC, void, arg0, arg1);
    arg0->field_0x0 = (s32)(arg1);
}

VERIFY(0x026D00DC, func_026D00DC);
