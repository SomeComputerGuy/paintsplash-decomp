#include "paintsplash.h"
#include "Class_02666BAC.h"

static void func_02666BAC(Class_02666BAC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02666BAC, void, arg0, arg1);
    gabi::call<void>(0x0264FF5C, (s32)arg0->field_0xC.get(), arg1);
}

VERIFY(0x02666BAC, func_02666BAC);
