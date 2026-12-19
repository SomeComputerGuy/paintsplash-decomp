#include "paintsplash.h"
#include "Class_10043D10.h"

static void func_02414794(Class_10043D10* arg0)
{
    PAINTSPLASH_FUNC(0x02414794, void, arg0);
    gabi::call<void>(0xC0004590, (s32)arg0->field_0x0.get());
}

VERIFY(0x02414794, func_02414794);
