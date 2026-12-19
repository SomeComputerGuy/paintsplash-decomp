#include "paintsplash.h"
#include "Class_022AD510.h"

static void func_022AD56C(Class_022AD510* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022AD56C, void, arg0, farg0);
    gabi::call<void>(0x022AA974, (s32)arg0->field_0x40.get(), farg0);
}

VERIFY(0x022AD56C, func_022AD56C);
