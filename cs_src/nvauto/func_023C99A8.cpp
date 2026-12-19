#include "paintsplash.h"
#include "Class_023C99A8.h"

static u32 func_023C99A8(Class_023C99A8* arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0)
{
    PAINTSPLASH_FUNC(0x023C99A8, u32, arg0, arg1, arg2, arg3, farg0);
    s32 temp_r3;
    s32 var_r3;
    u32 temp_r30;
    u32 temp_r0;

    temp_r3 = gabi::call<s32>(0x023C997C, gabi::ea(arg0));
    if (temp_r3 != -1) {
        var_r3 = gabi::call<s32>(0x023D3EF8, 0xD4);
        if (var_r3 != 0) {
            var_r3 = (s32)gabi::call<u32>(0x023CA470, var_r3, arg1, arg2, arg3, farg0);
        }
        temp_r30 = (u32)(gabi::ea(arg0) + temp_r3 * 4);
        temp_r0 = gabi::load<u32>(temp_r30);
        if (temp_r0 != (u32)var_r3) {
            gabi::call<void>(0x023CA6C8, (s32)temp_r0, 3);
            gabi::store<u32>(temp_r30, (u32)var_r3);
        }
        arg0->field_0x200 = (s32)((s32)arg0->field_0x200.get() + 1);
        return (u32)var_r3;
    }
    return 0u;
}

VERIFY(0x023C99A8, func_023C99A8);
