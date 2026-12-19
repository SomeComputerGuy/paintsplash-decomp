#include "paintsplash.h"
#include "Class_026FBAB4.h"

static void func_026FBAB4(Class_026FBAB4* arg0)
{
    PAINTSPLASH_FUNC(0x026FBAB4, void, arg0);
    gabi::call<void>(0x026F5868, (s32)arg0->field_0x29C.get());
}

VERIFY(0x026FBAB4, func_026FBAB4);
