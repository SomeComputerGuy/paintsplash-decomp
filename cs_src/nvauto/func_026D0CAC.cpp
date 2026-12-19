#include "paintsplash.h"
#include "Class_026D0370.h"

static void func_026D0CAC(Class_026D0370* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D0CAC, void, arg0, arg1);
    gabi::call<void>(0x026D0CA4, (s32)arg0->field_0x0.get(), arg1);
}

VERIFY(0x026D0CAC, func_026D0CAC);
