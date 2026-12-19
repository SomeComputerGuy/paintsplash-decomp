#include "paintsplash.h"
#include "Class_0269CC44.h"
#include "g_globals.h"

static void func_0269CBCC(Class_0269CC44* arg0)
{
    PAINTSPLASH_FUNC(0x0269CBCC, void, arg0);
    s32 var_r8;
    u8 temp_r12;
    u8 var_ctr;

    temp_r12 = gabi::load<u8>(arg0->field_0x0.get() + 0x18);
    if ((s32)temp_r12 != 0) {
        var_ctr = temp_r12; var_r8 = 0;
        do {
            gabi::store<f32>((s32)arg0->field_0x10.get() + var_r8, g_1009EC78.get());
            var_r8 += 4;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    gabi::call<void>(0xC0004898, (s32)arg0->field_0x14.get(), 0, (s32)((u32)(temp_r12 + 0x1F) >> 3 & 0x1FFFFFFC));
    arg0->field_0x4 = (s32)((s32)((s32)arg0->field_0x4.get() & 0xFFFFFFFBu));
}

VERIFY(0x0269CBCC, func_0269CBCC);
