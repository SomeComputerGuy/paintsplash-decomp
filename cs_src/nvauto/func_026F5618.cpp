#include "paintsplash.h"
#include "Class_026F8A60.h"

static void func_026F5618(Class_026F8A60* arg0)
{
    PAINTSPLASH_FUNC(0x026F5618, void, arg0);
    gabi::call<void>(0x026F55BC, (s32)arg0->field_0x4.get());
}

VERIFY(0x026F5618, func_026F5618);
