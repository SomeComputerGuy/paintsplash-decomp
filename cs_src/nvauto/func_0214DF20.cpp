#include "paintsplash.h"
#include "Class_0214DF20.h"
#include "g_globals.h"

static void func_0214DF20(Class_0214DF20* arg0)
{
    PAINTSPLASH_FUNC(0x0214DF20, void, arg0);
    f32 temp_f3;
    s32 temp_r3;

    if ((s32)arg0->field_0x1.get() != 0 && ((temp_r3 = (s32)arg0->field_0x2EC.get()), temp_r3 == 0 == 0) && gabi::call<s32>(0x022691B4, temp_r3) != 0) {
        gabi::call<void>(0x02133720, gabi::ea(arg0));
        gabi::call<void>(0x02133910, gabi::ea(arg0));
        gabi::call<void>(0x0225CDF0, (s32)arg0->field_0x2EC.get(), arg0->field_0xD4.get(), arg0->field_0xD8.get(), gabi::fadds_ppc(arg0->field_0xDC.get(), (f32)(f64)arg0->field_0xD0.get()));
        gabi::call<void>(0x02262FE0, (s32)arg0->field_0x2EC.get(), arg0->field_0xE0.get());
        gabi::call<void>(0x02263080, (s32)arg0->field_0x2EC.get(), arg0->field_0xE4.get());
        gabi::call<void>(0x02263120, (s32)arg0->field_0x2EC.get(), arg0->field_0xE8.get());
        gabi::call<void>(0x022631D0, (s32)arg0->field_0x2EC.get(), arg0->field_0xEC.get());
        gabi::call<void>(0x022631FC, (s32)arg0->field_0x2EC.get(), arg0->field_0xF0.get());
        gabi::call<void>(0x02263228, (s32)arg0->field_0x2EC.get(), arg0->field_0xF4.get());
        if ((s32)arg0->field_0x1E8.get() != 0 && (s32)arg0->field_0x134.get() != 0) {
            gabi::call<void>(0x0225D57C, (s32)arg0->field_0x2EC.get());
            gabi::call<void>(0x0225FC34, (s32)arg0->field_0x2EC.get());
            return;
        }
        gabi::call<void>(0x0225D560, (s32)arg0->field_0x2EC.get());
        temp_f3 = g_1001A734.get();
        gabi::call<void>(0x0225CDF0, (s32)arg0->field_0x2EC.get(), temp_f3, g_1001A738.get(), temp_f3);
        gabi::call<void>(0x0225FC34, (s32)arg0->field_0x2EC.get());
    }
}

VERIFY(0x0214DF20, func_0214DF20);
