#include "paintsplash.h"
#include "Class_02163748.h"

static void func_02163748(Class_02163748* arg0)
{
    PAINTSPLASH_FUNC(0x02163748, void, arg0);
    s32 temp_r3;
    u32 temp_r31;
    u32 temp_r3_2;
    u32 temp_r3_3;

    temp_r31 = (u32)(gabi::ea(arg0) + (s32)arg0->field_0x57CC.get() * 0x28);
    temp_r3 = gabi::load<s32>(temp_r31 + 0x38);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x021C7C20, temp_r3, 0);
        temp_r3_2 = gabi::load<u32>(temp_r31 + 0x28 + 0x10);
        temp_r3_3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x24) + 0xC4), temp_r3_2);
        if (temp_r3_3 != 0u) {
            gabi::store<s32>(temp_r3_3 + 0xAC, 0);
        }
    }
}

VERIFY(0x02163748, func_02163748);
