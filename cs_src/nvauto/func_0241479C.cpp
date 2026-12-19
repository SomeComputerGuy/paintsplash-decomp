#include "paintsplash.h"
#include "Class_10043D10.h"

static void func_0241479C(Class_10043D10* arg0)
{
    PAINTSPLASH_FUNC(0x0241479C, void, arg0);
    gabi::call<void>(0xC0004518, (s32)arg0->field_0x0.get());
}

VERIFY(0x0241479C, func_0241479C);
