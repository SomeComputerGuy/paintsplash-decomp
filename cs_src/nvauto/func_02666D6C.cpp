#include "paintsplash.h"
#include "Class_02665EF8.h"

static void func_02666D6C(Class_02665EF8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02666D6C, void, arg0, arg1, arg2);
    gabi::call<void>(0x026501F0, (s32)arg0->field_0xC.get(), arg1, arg2);
}

VERIFY(0x02666D6C, func_02666D6C);
