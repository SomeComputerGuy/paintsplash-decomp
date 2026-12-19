#include "paintsplash.h"
#include "Class_02339034.h"

static u32 initSubObjects_02339034(Class_02339034* self)
{
    PAINTSPLASH_FUNC(0x02339034, u32, self);
    gabi::call<void>(0x0233B698, self);
    u32 arg4, arg3;
    arg4 = self->field_0x27C, arg3 = self->field_0x2B8;
    gabi::call<void>(0x02698264, arg3, arg4);
    return gabi::call<u32>(0x02343648, gabi::ea(self) + 0x208u, 0u);
}

VERIFY(0x02339034, initSubObjects_02339034);
