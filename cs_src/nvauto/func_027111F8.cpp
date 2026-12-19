#include "paintsplash.h"
#include "Class_02710144.h"

static s32 func_027111F8(Class_02710144* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x027111F8, s32, arg0, arg1, arg2, arg3, arg4);
    s32 var_r3;
    u32 temp_r12;

    if (arg3 == 0 || ((var_r3 = gabi::call<s32>(0x0270F560, (s32)arg0->field_0x4.get(), arg2, arg3, arg4)), var_r3 == 0 != 0)) {
        var_r3 = gabi::call<s32>(0x0270F120, (s32)arg0->field_0x4.get(), arg1, arg3, arg4);
        temp_r12 = arg0->field_0x0.get();
        if ((s32)gabi::load<u8>(temp_r12 + 0x438) != 0) {
            var_r3 = 0x1E8489; gabi::store<u8>(temp_r12 + 0x438, 0u);
        }
    }
    return var_r3;
}

VERIFY(0x027111F8, func_027111F8);
