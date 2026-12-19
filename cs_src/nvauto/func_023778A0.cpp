#include "paintsplash.h"
#include "Class_023778A0.h"

static void func_023778A0(Class_023778A0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023778A0, void, arg0, arg1);
    gabi::call<void>(0x02746684, (s32)arg0->field_0xC.get(), arg1);
}

VERIFY(0x023778A0, func_023778A0);
