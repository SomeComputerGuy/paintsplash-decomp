#include "paintsplash.h"
#include "Class_026D0370.h"

static void func_026D0420(Class_026D0370* arg0)
{
    PAINTSPLASH_FUNC(0x026D0420, void, arg0);
    gabi::call<void>(0x026D03F8, (s32)arg0->field_0x0.get());
}

VERIFY(0x026D0420, func_026D0420);
