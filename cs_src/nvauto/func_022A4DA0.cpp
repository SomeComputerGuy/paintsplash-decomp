#include "paintsplash.h"
#include "Class_022A4E04.h"

static s32 func_022A4DA0(Class_022A4E04* arg0)
{
    PAINTSPLASH_FUNC(0x022A4DA0, s32, arg0);
    u32 temp_r3;

    if ((s32)arg0->field_0x10.get() != 0) {
        temp_r3 = arg0->field_0xC.get();
        if (temp_r3 != 0u && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x34), temp_r3) != 0) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x022A4DA0, func_022A4DA0);
