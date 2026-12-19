#include "paintsplash.h"
#include "Class_0264FF54.h"

static void func_0264FF54(Class_0264FF54* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0264FF54, void, arg0, arg1);
    gabi::call<void>(0x02653A08, (s32)arg0->field_0x0.get(), arg1);
}

VERIFY(0x0264FF54, func_0264FF54);
