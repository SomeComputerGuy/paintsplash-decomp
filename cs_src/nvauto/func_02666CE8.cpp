#include "paintsplash.h"
#include "Class_02665EF8.h"

static void func_02666CE8(Class_02665EF8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02666CE8, void, arg0, arg1);
    gabi::call<void>(0x02650110, (s32)arg0->field_0xC.get(), arg1);
}

VERIFY(0x02666CE8, func_02666CE8);
