#include "paintsplash.h"
#include "Class_026D03CC.h"

static void func_026D03CC(Class_026D03CC* arg0)
{
    PAINTSPLASH_FUNC(0x026D03CC, void, arg0);
    gabi::call<void>(0x026D03A4, (s32)arg0->field_0x0.get());
}

VERIFY(0x026D03CC, func_026D03CC);
