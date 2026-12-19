#include "paintsplash.h"
#include "Class_02345060.h"

static void func_02345060(Class_02345060* arg0)
{
    PAINTSPLASH_FUNC(0x02345060, void, arg0);
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    u32 temp_r3;
    s32 callRet0;

    gabi::call<void>(0xC00046A0);
    if ((s32)arg0->field_0x2A8.get() & 0x10) {
        temp_r3 = arg0->field_0x214.get();
        temp_r3_2 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x1C), temp_r3, ((s32)arg0->field_0x280.get() & 0xFFFFFFC0u) + 0x40, (s32)arg0->field_0x210.get());
        temp_r5 = (s32)arg0->field_0x45C.get() - 8;
        gabi::store<s32>(gabi::ea(arg0) + 0x27C, temp_r3_2);
        gabi::call<void>(0xC0004888, (s32)(temp_r3_2 + ((s32)arg0->field_0x280.get() - temp_r5 & 0xFFFFFFC0u)), (s32)arg0->field_0x460.get(), temp_r5);
        temp_r5_2 = (s32)arg0->field_0x280.get();
        temp_r3_3 = gabi::call<s32>(0x0234A5C8, gabi::ea(arg0) + 0x3C0, (s32)arg0->field_0x27C.get(), temp_r5_2, (s32)(temp_r5_2 + 8 - (s32)arg0->field_0x45C.get() & 0xFFFFFFC0u));
        gabi::store<s32>(gabi::ea(arg0) + 0x450, temp_r3_3);
        if (temp_r3_3 == 0) {
            goto block_4;
        }
    } else {
        temp_r5_3 = (s32)arg0->field_0x280.get();
        temp_r3_4 = gabi::call<s32>(0x0234A5C8, gabi::ea(arg0) + 0x3C0, (s32)arg0->field_0x27C.get(), temp_r5_3, (s32)(temp_r5_3 + 8 - (s32)arg0->field_0x228.get() & 0xFFFFFFC0u));
        gabi::store<s32>(gabi::ea(arg0) + 0x450, temp_r3_4);
        if (temp_r3_4 == 0) {
block_4:
            callRet0 = gabi::call<s32>(0x0234F00C, gabi::ea(arg0) + 0x3C0);
            gabi::store<s32>(gabi::ea(arg0) + 0x450, callRet0);
        }
    }
    gabi::call<void>(0xC00046A0);
    gabi::call<void>(0x02343648, gabi::ea(arg0) + 0x208, 0);
    arg0->field_0x464 = (s8)((s8)1);
}

VERIFY(0x02345060, func_02345060);
