#include "paintsplash.h"
#include "Class_02130AFC.h"

static void func_02130AFC(Class_02130AFC* arg0)
{
    PAINTSPLASH_FUNC(0x02130AFC, void, arg0);
    if ((s32)arg0->field_0x1.get() == 0) {
        gabi::call<s32>(0x021302F0, gabi::ea(arg0));
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x4.get() + 0x44), gabi::ea(arg0));
    }
}

VERIFY(0x02130AFC, func_02130AFC);
