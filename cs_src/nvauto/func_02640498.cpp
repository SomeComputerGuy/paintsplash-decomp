#include "paintsplash.h"
#include "Class_02641754.h"

static void func_02640498(Class_02641754* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02640498, void, arg0, arg1);
    s32 temp_r29;
    s32 callRet0;
    s32 callRet1;

    if (gabi::ea(arg0) != 0) {
        arg0->field_0x34 = 0x10093580;
        gabi::call<void>(0x0263FF98, gabi::ea(arg0), -1, 4);
        gabi::call<void>(0x026403C4, gabi::ea(arg0), -1);
        gabi::call<void>(0x02660FEC, (s32)arg0->field_0x0.get());
        gabi::call<void>(0x021C7648, (s32)gabi::cpu->r[3], 0);
        callRet0 = gabi::call<s32>(0x021C888C, (s32)gabi::cpu->r[3]);
        temp_r29 = gabi::load<s32>(callRet0 + 0x7C);
        gabi::call<void>(0x02387CDC, temp_r29, (s32)arg0->field_0x28.get());
        arg0->field_0x28 = 0;
        gabi::call<void>(0x02387CDC, temp_r29, (s32)arg0->field_0x2C.get());
        arg0->field_0x2C = 0;
        gabi::call<void>(0x02660FEC, (s32)arg0->field_0x0.get());
        gabi::call<void>(0x021C7648, (s32)gabi::cpu->r[3], 1);
        callRet1 = gabi::call<s32>(0x021C888C, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x02387CDC, gabi::load<s32>(callRet1 + 0x7C), (s32)arg0->field_0x30.get());
        arg0->field_0x30 = 0;
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02640498, func_02640498);
