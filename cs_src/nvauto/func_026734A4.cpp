#include "paintsplash.h"
#include "Class_026734A4.h"

static void func_026734A4(Class_026734A4* arg0)
{
    PAINTSPLASH_FUNC(0x026734A4, void, arg0);
    gabi::call<void>(0x0233A9A8, (s32)arg0->field_0x4.get());
}

VERIFY(0x026734A4, func_026734A4);
