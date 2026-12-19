#include "paintsplash.h"
#include "Class_02662D8C.h"

static void func_02662D8C(Class_02662D8C* arg0)
{
    PAINTSPLASH_FUNC(0x02662D8C, void, arg0);
    gabi::call<void>(0x026618A4, (s32)arg0->field_0x0.get());
}

VERIFY(0x02662D8C, func_02662D8C);
