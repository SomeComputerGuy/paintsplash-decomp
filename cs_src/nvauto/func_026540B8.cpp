#include "paintsplash.h"
#include "Class_026540B8.h"

static void func_026540B8(Class_026540B8* arg0)
{
    PAINTSPLASH_FUNC(0x026540B8, void, arg0);
    gabi::call<void>(0x02653DC8, gabi::ea(arg0), (s32)arg0->field_0x30.get());
}

VERIFY(0x026540B8, func_026540B8);
