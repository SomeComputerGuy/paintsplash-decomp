#include "paintsplash.h"
#include "Class_0222F04C.h"

struct Stack10_0222F94C {
    u8 mBytes[0x4];
};

static s32 func_0222F94C(Class_0222F04C* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0222F94C, s32, arg0, arg1, arg2, arg3, arg4, arg5, farg0);
    gabi::Local<Stack10_0222F94C> sp10;
    s32 var_r12;
    u32 temp_r10;
    u32 temp_r31;

    temp_r31 = arg0->field_0x33C.get();
    if (temp_r31 != 0u) {
        var_r12 = (s32)arg0->field_0x334.get() + 1;
        gabi::store<u32>(gabi::ea(arg0) + 0x33C, gabi::load<u32>(temp_r31 + 0x30));
        if (var_r12 == 0) {
            var_r12 = 1;
        }
        arg0->field_0x334 = (s32)(var_r12);
        gabi::store<s32>(temp_r31 + 8, var_r12);
        gabi::store<s32>(temp_r31 + 0x10, arg2);
        gabi::store<s32>(temp_r31 + 0xC, arg1);
        if (temp_r31 != 0u) {
            gabi::call<s32>(0x0222B864, (s32)temp_r31, arg3, arg4, arg5, farg0);
        }
        temp_r10 = (u32)(gabi::ea(arg0) + arg1 * 0xE8);
        gabi::store<s32>(gabi::ea(sp10.get()), gabi::load<s32>(temp_r10 + 0xF4));
        gabi::call<s32>(0x026965E0, (s32)(temp_r10 + 0xF0), (s32)gabi::ea(sp10.get()), (s32)temp_r31);
    }
    if (temp_r31 != 0u) {
    }
    return (s32)temp_r31;
}

VERIFY(0x0222F94C, func_0222F94C);
