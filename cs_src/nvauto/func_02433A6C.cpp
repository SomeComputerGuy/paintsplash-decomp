#include "paintsplash.h"
#include "Class_024340B0.h"

static s32 func_02433A6C(Class_024340B0* arg0)
{
    PAINTSPLASH_FUNC(0x02433A6C, s32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02709778, (s32)arg0->field_0x60.get());
    gabi::store<s32>(gabi::ea(arg0) + 0xB38, temp_r3);
    if (temp_r3 == 0) {
        if (gabi::call<s32>(0x02433890, gabi::ea(arg0)) == 0) {
            gabi::call<s32>(0x0270992C, (s32)arg0->field_0x60.get());
            return 0;
        }
        gabi::call<s32>(0x0243628C, (s32)arg0->field_0x24.get());
        gabi::call<s32>(0x024346C8, (s32)arg0->field_0x2C.get());
        return 1;
    }
    return 0;
}

VERIFY(0x02433A6C, func_02433A6C);
