#include "paintsplash.h"
#include "Class_02366AD0.h"

static void func_02366AD0(Class_02366AD0* arg0)
{
    PAINTSPLASH_FUNC(0x02366AD0, void, arg0);
    u32 temp_r31;

    temp_r31 = arg0->field_0x30.get();
    gabi::call<s32>(0x026A3518, (s32)temp_r31, 8, gabi::load<s32>(temp_r31 + 0x18));
    gabi::call<s32>(0x026A3554, (s32)temp_r31, 8, gabi::load<s32>(temp_r31 + 0x18));
}

VERIFY(0x02366AD0, func_02366AD0);
