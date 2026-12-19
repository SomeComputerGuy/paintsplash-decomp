#include "paintsplash.h"
#include "Class_021B5778.h"
#include "g_globals.h"

static void func_021B5778(Class_021B5778* arg0)
{
    PAINTSPLASH_FUNC(0x021B5778, void, arg0);
    f32 temp_f31;
    s32 temp_r3;
    s32 var_r29;
    s32 var_r31;
    u32 temp_r9;

    if (!((s32)arg0->field_0x204.get() & 1)) {
        temp_f31 = g_10020C04.get();
        gabi::store<f32>(gabi::ea(arg0) + 0x1EC, temp_f31);
        gabi::store<s32>(gabi::ea(arg0) + 0x204, (s32)arg0->field_0x204.get() | 1);
        gabi::call<void>(0x021AC464, gabi::ea(arg0));
        if ((s32)arg0->field_0x2EA8.get() != 0) {
            gabi::call<void>(0x0212EA6C, (s32)arg0->field_0x1E0.get(), 0, 1);
        }
        if ((s32)arg0->field_0x120.get() & 0x800) {
            gabi::call<void>(0x021C4A6C, gabi::ea(arg0) + 0x210, temp_f31);
        }
        var_r29 = 0;
        if ((s32)arg0->field_0x3414.get() > 0) {
            var_r31 = 0;
            do {
                temp_r3 = gabi::load<s32>(gabi::ea(arg0) + 0x2BB4 + var_r31);
                if (temp_r3 != 0) {
                    gabi::call<void>(0x021349C0, temp_r3);
                    gabi::call<void>(0x021C1E4C, (s32)gabi::cpu->r[3]);
                }
                var_r29 += 1;
                var_r31 += 4;
            } while (var_r29 < (s32)arg0->field_0x3414.get());
        }
        if ((s32)arg0->field_0x3408.get() == 2) {
            temp_r9 = gabi::load<u32>((s32)arg0->field_0x1E0.get() + 0x90);
            gabi::store<s32>(temp_r9 + 0x940, gabi::load<s32>(temp_r9 + 0x940) + 1);
        }
    }
}

VERIFY(0x021B5778, func_021B5778);
