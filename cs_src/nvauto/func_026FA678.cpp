#include "paintsplash.h"
#include "Class_026FA678.h"

static void func_026FA678(Class_026FA678* arg0)
{
    PAINTSPLASH_FUNC(0x026FA678, void, arg0);
    gabi::call<void>(0x026F56C0, (s32)arg0->field_0x29C.get());
}

VERIFY(0x026FA678, func_026FA678);
