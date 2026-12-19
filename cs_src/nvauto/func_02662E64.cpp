#include "paintsplash.h"
#include "Class_02662E64.h"

static void func_02662E64(Class_02662E64* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02662E64, void, arg0, arg1);
    gabi::call<void>(0x026616E0, (s32)arg0->field_0x0.get(), arg1);
}

VERIFY(0x02662E64, func_02662E64);
