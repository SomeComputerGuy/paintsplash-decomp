#include "paintsplash.h"
#include "Class_02230660.h"

static void func_02230660(Class_02230660* arg0)
{
    PAINTSPLASH_FUNC(0x02230660, void, arg0);
    gabi::call<void>(0xC0004510, (s32)arg0->field_0x4.get());
}

VERIFY(0x02230660, func_02230660);
