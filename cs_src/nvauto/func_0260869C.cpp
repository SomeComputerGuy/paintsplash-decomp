#include "paintsplash.h"
#include "Class_1008E1F8.h"

static void func_0260869C(Class_1008E1F8* arg0)
{
    PAINTSPLASH_FUNC(0x0260869C, void, arg0);
    s32 temp_r11;

    if (gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x8.get() + 0x3C)) != 0) {
        temp_r11 = (s32)arg0->field_0x108.get() - 1;
        gabi::store<s32>(gabi::ea(arg0) + 0x108, temp_r11);
        if (temp_r11 <= 0) {
            gabi::call<s32>(0x02631F64, gabi::ea(arg0) + 0x10, 0x1008DBCC, 0, 0, 0);
        }
    }
    gabi::call<s32>(0x02630AE4, gabi::ea(arg0) + 0x10);
}

VERIFY(0x0260869C, func_0260869C);
