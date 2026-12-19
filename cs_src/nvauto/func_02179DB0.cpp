#include "paintsplash.h"
#include "Class_0217AAA4.h"

static void func_02179DB0(Class_0217AAA4* arg0)
{
    PAINTSPLASH_FUNC(0x02179DB0, void, arg0);
    u32 temp_r3;
    u32 temp_r3_2;

    if ((s32)arg0->field_0x1.get() != 0) {
        temp_r3 = arg0->field_0x1EC.get();
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x24));
        }
        temp_r3_2 = arg0->field_0x1F0.get();
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x24));
        }
        gabi::store<s32>(gabi::ea(arg0) + 0x1F4, 0);
        gabi::store<u32>(gabi::ea(arg0) + 0x1EC, 0u);
        gabi::store<u32>(gabi::ea(arg0) + 0x1F0, 0u);
        gabi::call<s32>(0x02133160, gabi::ea(arg0));
    }
}

VERIFY(0x02179DB0, func_02179DB0);
