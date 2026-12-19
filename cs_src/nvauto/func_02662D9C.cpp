#include "paintsplash.h"
#include "Class_02662D9C.h"

static void func_02662D9C(Class_02662D9C* arg0)
{
    PAINTSPLASH_FUNC(0x02662D9C, void, arg0);
    gabi::call<void>(0x026618C8, (s32)arg0->field_0x0.get());
}

VERIFY(0x02662D9C, func_02662D9C);
