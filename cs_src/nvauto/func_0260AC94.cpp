#include "paintsplash.h"
#include "Class_0260AC94.h"
#include "g_globals.h"

static void func_0260AC94(Class_0260AC94* arg0)
{
    PAINTSPLASH_FUNC(0x0260AC94, void, arg0);
    f32 temp_f30;
    f32 temp_f31;
    s32 var_r29;
    s32 var_r30;
    s32 var_r30_2;
    s32 var_r31;
    u32 temp_r3;
    u32 var_r27;
    u32 var_r31_2;

    gabi::store<s32>(gabi::ea(arg0) + 4, gabi::load<s32>(g_100B5F54.get() + 0xF4));
    gabi::store<s32>(gabi::ea(arg0) + 8, gabi::load<s32>(g_100B5F54.get() + 0xF8)); var_r30 = 0;
    gabi::store<s32>(gabi::ea(arg0) + 0x330, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0xC, gabi::load<s32>(g_100B5F54.get() + 0xFC));
    gabi::call<void>(0x026303B4, gabi::ea(arg0) + 0x10);
    temp_f31 = g_1008E28C.get(); var_r27 = 0u; var_r31 = 6;
    temp_f30 = temp_f31;
    do {
        gabi::call<void>(0x02631F64, gabi::ea(arg0) + 0x10, gabi::load<s32>(0x1008E38C + (s32)var_r27), var_r30, 0, 0);
        gabi::call<void>(0x026322BC, gabi::ea(arg0) + 0x10, var_r30, temp_f30);
        gabi::call<void>(0x026323AC, gabi::ea(arg0) + 0x10, var_r30, temp_f30);
        var_r31 -= 1;
        var_r30 += 1;
        var_r27 += 4;
    } while (var_r31 != 0);
    gabi::call<void>(0x02631F64, gabi::ea(arg0) + 0x10, 0x1008E388, 6, 0, 0);
    gabi::call<void>(0x026322BC, gabi::ea(arg0) + 0x10, 6, temp_f31);
    gabi::call<void>(0x026323AC, gabi::ea(arg0) + 0x10, 6, temp_f31);
    gabi::call<void>(0x026303B4, gabi::ea(arg0) + 0x108);
    var_r29 = 0; var_r31_2 = 0u; var_r30_2 = 4;
    do {
        gabi::call<void>(0x02631F64, gabi::ea(arg0) + 0x108, gabi::load<s32>(0x1008E3A4 + (s32)var_r31_2), var_r29, 0, 0);
        gabi::call<void>(0x026322BC, gabi::ea(arg0) + 0x108, var_r29, temp_f31);
        gabi::call<void>(0x026323AC, gabi::ea(arg0) + 0x108, var_r29, temp_f31);
        var_r30_2 -= 1;
        var_r29 += 1;
        var_r31_2 += 4;
    } while (var_r30_2 != 0);
    gabi::call<void>(0x02631F64, gabi::ea(arg0) + 0x108, 0x1008E388, 4, 0, 0);
    gabi::call<void>(0x026322BC, gabi::ea(arg0) + 0x108, 4, temp_f31);
    gabi::call<void>(0x026323AC, gabi::ea(arg0) + 0x108, 4, temp_f31);
    gabi::call<void>(0x026303B4, gabi::ea(arg0) + 0x200);
    temp_r3 = (u32)gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x210);
    gabi::store<f32>(temp_r3 + 0xAC, temp_f31); gabi::store<f32>(temp_r3 + 0xA8, temp_f31);
    gabi::store<f32>(temp_r3 + 0xB0, g_1008E384.get());
    gabi::call<void>(0x02631A74, gabi::ea(arg0) + 0x200);
}

VERIFY(0x0260AC94, func_0260AC94);
