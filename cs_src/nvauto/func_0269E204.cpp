#include "paintsplash.h"
#include "Class_0269E204.h"

static void func_0269E204(Class_0269E204* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0269E204, void, arg0, arg1);
    gabi::call<void>(0x0269A260, (s32)arg0->field_0x18.get(), arg1);
}

VERIFY(0x0269E204, func_0269E204);
