#include "paintsplash.h"
#include "Class_0261E690.h"

static void func_0261E690(Class_0261E690* arg0)
{
    PAINTSPLASH_FUNC(0x0261E690, void, arg0);
    gabi::call<void>(0x02630134, (s32)arg0->field_0x4.get());
}

VERIFY(0x0261E690, func_0261E690);
