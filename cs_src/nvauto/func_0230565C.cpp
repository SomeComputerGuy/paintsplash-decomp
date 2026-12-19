#include "paintsplash.h"
#include "Class_0230565C.h"

static void func_0230565C(Class_0230565C* arg0)
{
    PAINTSPLASH_FUNC(0x0230565C, void, arg0);
    u32 temp_r3;

    temp_r3 = arg0->field_0x0.get();
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x250) + 0x2C));
    }
}

VERIFY(0x0230565C, func_0230565C);
