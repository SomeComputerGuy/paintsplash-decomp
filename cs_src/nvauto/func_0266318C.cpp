#include "paintsplash.h"
#include "Class_0266318C.h"

static void func_0266318C(Class_0266318C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0266318C, void, arg0, arg1);
    gabi::call<void>(0x02661920, (s32)arg0->field_0x0.get(), arg1);
}

VERIFY(0x0266318C, func_0266318C);
