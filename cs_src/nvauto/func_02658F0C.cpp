#include "paintsplash.h"
#include "Class_02658F0C.h"

static void func_02658F0C(Class_02658F0C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02658F0C, void, arg0, arg1);
    gabi::call<void>(0x02661CDC, (s32)arg0->field_0x4.get(), arg1);
}

VERIFY(0x02658F0C, func_02658F0C);
