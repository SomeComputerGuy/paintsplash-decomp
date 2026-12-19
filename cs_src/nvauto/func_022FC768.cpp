#include "paintsplash.h"
#include "Class_022FCC64.h"
#include "g_globals.h"

static void func_022FC768(Class_022FCC64* arg0)
{
    PAINTSPLASH_FUNC(0x022FC768, void, arg0);
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r3_5;
    s32 temp_r3_9;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    u32 temp_r0;
    u32 temp_r29;
    u32 temp_r3_2;
    u32 temp_r3_4;
    u32 temp_r3_6;
    u32 temp_r3_7;
    u32 temp_r3_8;
    u32 temp_r4;

    gabi::store<s32>(gabi::ea(arg0) + 0x8988, 0);
    temp_r3 = (s32)arg0->field_0x74.get(); temp_r29 = (u32)(gabi::ea(arg0) + 0x8954);
    if (temp_r3 != 0) {
        gabi::call<void>(0x02377884, temp_r3);
        arg0->field_0x74 = 0;
    }
    temp_r3_2 = gabi::load<u32>(temp_r29 + 4);
    if (temp_r3_2 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x250) + 0xC), temp_r3_2, 3);
        gabi::store<u32>(temp_r29 + 4, 0u);
    }
    temp_r4 = arg0->field_0x48.get();
    if (temp_r4 != 0u) {
        temp_r0 = arg0->field_0x4C.get();
        if (gabi::load<u32>(temp_r4 + 8) == temp_r0) {
            if (gabi::load<u32>(temp_r4 + 8) == temp_r0) {
                gabi::call<void>(0x02230094, (s32)g_100B5F28.get(), (s32)temp_r4);
            }
            arg0->field_0x48 = 0u;
        }
    }
    temp_r3_3 = (s32)arg0->field_0x44.get();
    if (temp_r3_3 != 0) {
        gabi::call<void>(0x02305400, temp_r3_3);
    }
    temp_r4_2 = (s32)arg0->field_0x6C.get();
    if (temp_r4_2 != 0) {
        gabi::call<void>(0x022FC0CC, gabi::ea(arg0), temp_r4_2);
        gabi::call<void>(0x0241406C, (s32)arg0->field_0x6C.get());
        arg0->field_0x6C = 0;
    }
    temp_r4_3 = (s32)arg0->field_0x68.get();
    if (temp_r4_3 != 0) {
        gabi::call<void>(0x022FC0CC, gabi::ea(arg0), temp_r4_3);
        gabi::call<void>(0x0241406C, (s32)arg0->field_0x68.get());
        arg0->field_0x68 = 0;
    }
    temp_r4_4 = (s32)arg0->field_0x64.get();
    if (temp_r4_4 != 0) {
        gabi::call<void>(0x022FC0CC, gabi::ea(arg0), temp_r4_4);
        gabi::call<void>(0x0241406C, (s32)arg0->field_0x64.get());
        arg0->field_0x64 = 0;
    }
    temp_r4_5 = (s32)arg0->field_0x60.get();
    if (temp_r4_5 != 0) {
        gabi::call<void>(0x022FC0CC, gabi::ea(arg0), temp_r4_5);
        gabi::call<void>(0x0241406C, (s32)arg0->field_0x60.get());
        arg0->field_0x60 = 0;
    }
    temp_r3_4 = arg0->field_0x58.get();
    if (temp_r3_4 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 0x250) + 0xC), temp_r3_4, 3);
        arg0->field_0x58 = 0u;
    }
    temp_r3_5 = (s32)arg0->field_0x5C.get();
    if (temp_r3_5 != 0) {
        gabi::call<void>(0x022F3130, temp_r3_5);
    }
    temp_r3_6 = gabi::load<u32>(gabi::ea(arg0) + 0x8954);
    if (temp_r3_6 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 0x250) + 0xC), temp_r3_6, 3);
        gabi::store<u32>(gabi::ea(arg0) + 0x8954, 0u);
    }
    temp_r3_7 = arg0->field_0x54.get();
    if (temp_r3_7 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_7 + 0x250) + 0xC), temp_r3_7, 3);
        arg0->field_0x54 = 0u;
    }
    temp_r3_8 = arg0->field_0x50.get();
    if (temp_r3_8 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_8 + 0x250) + 0xC), temp_r3_8, 3);
        arg0->field_0x50 = 0u;
    }
    temp_r3_9 = (s32)arg0->field_0x40.get();
    if (temp_r3_9 != 0) {
        gabi::call<void>(0x02305400, temp_r3_9);
    }
}

VERIFY(0x022FC768, func_022FC768);
