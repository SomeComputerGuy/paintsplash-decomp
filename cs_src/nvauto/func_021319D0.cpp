#include "paintsplash.h"
#include "Class_021319D0.h"
#include "g_globals.h"

struct Stack10_021319D0 {
    u8 mBytes[0x14];
};

static void func_021319D0(Class_021319D0* arg0)
{
    PAINTSPLASH_FUNC(0x021319D0, void, arg0);
    gabi::Local<Stack10_021319D0> sp10;
    u32 temp_r3;

    gabi::call<s32>(0x0212ED4C, (s32)arg0->field_0xC.get(), 0);
    gabi::call<s32>(0x0212EAD0, (s32)arg0->field_0xC.get(), (s32)gabi::ea(sp10.get()), 0);
    temp_r3 = (u32)gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp10.get())));
    gabi::store<f32>(temp_r3 + 0x1EC, (f32)(f64)gabi::load<s32>(g_100B5F54.get() + 0xF4));
    gabi::store<f32>(temp_r3 + 0x1E4, (f32)(f64)gabi::load<s32>(g_100B5F54.get() + 0xF8));
}

VERIFY(0x021319D0, func_021319D0);
