#include "paintsplash.h"
#include "Class_02665EF8.h"

static void func_02666A94(Class_02665EF8* arg0)
{
    PAINTSPLASH_FUNC(0x02666A94, void, arg0);
    gabi::call<void>(0x0264FF10, (s32)arg0->field_0xC.get());
}

VERIFY(0x02666A94, func_02666A94);
