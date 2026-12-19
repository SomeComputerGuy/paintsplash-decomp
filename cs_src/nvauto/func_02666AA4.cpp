#include "paintsplash.h"
#include "Class_02665EF8.h"

static void func_02666AA4(Class_02665EF8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02666AA4, void, arg0, arg1);
    gabi::call<void>(0x0264FF2C, (s32)arg0->field_0xC.get(), arg1);
}

VERIFY(0x02666AA4, func_02666AA4);
