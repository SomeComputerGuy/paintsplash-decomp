#include "paintsplash.h"
#include "Class_02662DA4.h"

static void func_02662DA4(Class_02662DA4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02662DA4, void, arg0, arg1);
    gabi::call<void>(0x026618AC, (s32)arg0->field_0x0.get(), arg1);
}

VERIFY(0x02662DA4, func_02662DA4);
