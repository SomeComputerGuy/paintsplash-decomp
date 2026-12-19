#include "paintsplash.h"
#include "Class_1003F830.h"
#include "g_globals.h"

static void func_023B8BB8(Class_1003F830* arg0)
{
    PAINTSPLASH_FUNC(0x023B8BB8, void, arg0);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0->field_0x34.get() + 0x30);
    gabi::store<f32>(temp_r12 + 0x24, g_1003F818.get() * arg0->field_0x2C.get());
    gabi::store<s8>(temp_r12 + 0x14, (s8)1);
    gabi::store<f32>(temp_r12 + 0x28, g_1003F81C.get() * arg0->field_0x30.get());
    gabi::call<s32>(0x023B8B9C, (s32)arg0->field_0x34.get());
}

VERIFY(0x023B8BB8, func_023B8BB8);
