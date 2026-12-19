#include "paintsplash.h"
#include "Class_02179F8C.h"

static void func_02179F8C(Class_02179F8C* arg0)
{
    PAINTSPLASH_FUNC(0x02179F8C, void, arg0);
    u32 temp_r3;
    u32 temp_r3_2;

    if ((s32)arg0->field_0x1.get() != 0) {
        temp_r3 = arg0->field_0x1EC.get();
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x5C));
        }
        temp_r3_2 = arg0->field_0x1F0.get();
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x5C));
        }
    }
}

VERIFY(0x02179F8C, func_02179F8C);
