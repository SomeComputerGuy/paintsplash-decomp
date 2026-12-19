#include "paintsplash.h"
#include "Class_0217AB18.h"

static void func_02179EB4(Class_0217AB18* arg0)
{
    PAINTSPLASH_FUNC(0x02179EB4, void, arg0);
    u32 temp_r3;
    u32 temp_r3_2;

    if ((s32)arg0->field_0x1.get() != 0) {
        temp_r3 = arg0->field_0x1EC.get();
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x4C));
        }
        temp_r3_2 = arg0->field_0x1F0.get();
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x4C));
        }
    }
}

VERIFY(0x02179EB4, func_02179EB4);
