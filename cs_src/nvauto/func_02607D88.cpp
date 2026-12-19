#include "paintsplash.h"
#include "Class_02607D88.h"
#include "g_globals.h"

static void func_02607D88(Class_02607D88* arg0)
{
    PAINTSPLASH_FUNC(0x02607D88, void, arg0);
    f32 temp_f31;
    s32 var_r4;

    if ((s32)arg0->field_0x114.get() == -1) {
        gabi::call<void>(0x026303B4, gabi::ea(arg0) + 0x18);
        gabi::call<void>(0x02631F64, gabi::ea(arg0) + 0x18, 0x1008DA1C, 1, 0, 0);
        temp_f31 = g_1008D0F8.get();
        gabi::call<void>(0x026323AC, gabi::ea(arg0) + 0x18, 1, temp_f31);
        gabi::call<void>(0x02631F64, gabi::ea(arg0) + 0x18, 0x1008D9FC, 2, 0, 0);
        gabi::call<void>(0x026323AC, gabi::ea(arg0) + 0x18, 2, temp_f31);
        var_r4 = 0x1008DA60;
        if ((s32)arg0->field_0xC.get() >= 0xA) {
            var_r4 = 0x1008DA50;
        }
        gabi::call<void>(0x02631F64, gabi::ea(arg0) + 0x18, var_r4, 3, 0, 0);
        gabi::call<void>(0x026323AC, gabi::ea(arg0) + 0x18, 3, temp_f31);
        gabi::call<void>(0x02631F64, gabi::ea(arg0) + 0x18, 0x1008DA04, 5, 0, 0);
        gabi::call<void>(0x026323AC, gabi::ea(arg0) + 0x18, 5, temp_f31);
        gabi::call<void>(0x02631F64, gabi::ea(arg0) + 0x18, 0x1008DA70, 6, 0, 0);
        gabi::call<void>(0x026323AC, gabi::ea(arg0) + 0x18, 6, temp_f31);
        gabi::call<void>(0x02607A30, gabi::ea(arg0) + 0x18, 0x1008DA24, 0x1008DA0C, 0x1008DA7C, -1, 1, 1);
        gabi::call<void>(0x02607A30, gabi::ea(arg0) + 0x18, 0x1008DA14, 0x1008DA90, 0x1008DA9C, (s32)arg0->field_0xC.get(), 0, 1);
        gabi::call<void>(0x02607A30, gabi::ea(arg0) + 0x18, 0x1008DAB4, 0x1008DA2C, 0x1008DAC0, -1, 0, 0);
        gabi::call<void>(0x02607A30, gabi::ea(arg0) + 0x18, 0x1008DA44, 0x1008DAD4, 0x1008DAE4, -1, 1, 1);
        gabi::call<void>(0x02607B2C, gabi::ea(arg0) + 0x18, 0x1008DA38, (s32)arg0->field_0x14.get());
        gabi::call<void>(0x0263198C, gabi::ea(arg0) + 0x18);
        gabi::call<void>(0x02607668, gabi::ea(arg0), 0);
    }
}

VERIFY(0x02607D88, func_02607D88);
