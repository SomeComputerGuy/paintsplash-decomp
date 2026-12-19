#include "paintsplash.h"
#include "Class_026F8A60.h"

static void func_026F5674(Class_026F8A60* arg0)
{
    PAINTSPLASH_FUNC(0x026F5674, void, arg0);
    gabi::call<void>(0x026F55BC, (s32)arg0->field_0x8.get());
}

VERIFY(0x026F5674, func_026F5674);
