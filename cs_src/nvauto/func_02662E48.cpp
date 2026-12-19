#include "paintsplash.h"
#include "Class_02662E48.h"

static void func_02662E48(Class_02662E48* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02662E48, void, arg0, arg1, farg0);
    gabi::call<void>(0x026617C0, (s32)arg0->field_0x0.get(), arg1, farg0);
}

VERIFY(0x02662E48, func_02662E48);
