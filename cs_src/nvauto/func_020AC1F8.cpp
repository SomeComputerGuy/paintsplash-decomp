#include "paintsplash.h"
#include "Class_020AC1F8.h"

static s32 func_020AC1F8(Class_020AC1F8* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x020AC1F8, s32, arg0, farg0);
    u32 temp_r11;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x020A7280, (s32)(arg0->field_0x8.get() + 0x3C));
    if (callRet0 != 0 || ((temp_r11 = arg0->field_0x8.get()), (gabi::load<s32>(temp_r11 + 0x48) & 0x80000000u) == 0 == 0) || gabi::call<s32>(0x020A7684, (s32)(temp_r11 + 0x3C)) != 2) {
        return -0xC;
    }
    arg0->field_0x18 = (f64)farg0;
    return 0;
}

VERIFY(0x020AC1F8, func_020AC1F8);
