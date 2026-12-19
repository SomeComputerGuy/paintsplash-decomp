#include "paintsplash.h"
#include "Class_02432E20.h"

static void func_02433500(Class_02432E20* arg0)
{
    PAINTSPLASH_FUNC(0x02433500, void, arg0);
    gabi::call<void>(0x02437404, (s32)arg0->field_0x28.get());
}

VERIFY(0x02433500, func_02433500);
