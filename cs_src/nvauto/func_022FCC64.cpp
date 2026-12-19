#include "paintsplash.h"
#include "Class_022FCC64.h"

static void func_022FCC64(Class_022FCC64* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022FCC64, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    u32 temp_r3_4;
    u32 temp_r3_8;

    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x9238, 0x10035888);
        gabi::call<void>(0x022FCC24, gabi::ea(arg0));
        gabi::call<void>(0x022FC6CC, gabi::ea(arg0));
        gabi::call<void>(0x025DDE0C, 0, 0x100);
        temp_r3 = (s32)arg0->field_0x28.get();
        if (temp_r3 != 0) {
            gabi::call<void>(0x022F76AC, temp_r3);
            gabi::call<void>(0x022F77B8, (s32)arg0->field_0x28.get(), 3);
            arg0->field_0x28 = 0;
        }
        gabi::call<void>(0x022FBBFC, gabi::ea(arg0));
        gabi::call<void>(0x022FBAC4, gabi::ea(arg0));
        temp_r3_2 = (s32)arg0->field_0x7C.get();
        if (temp_r3_2 != 0) {
            gabi::call<void>(0x022F2B88, temp_r3_2, 3);
            arg0->field_0x7C = 0;
        }
        temp_r3_3 = (s32)arg0->field_0x78.get();
        if (temp_r3_3 != 0) {
            gabi::call<void>(0x022F2B88, temp_r3_3, 3);
            arg0->field_0x78 = 0;
        }
        temp_r3_4 = arg0->field_0x5C.get();
        if (temp_r3_4 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 0x2C) + 0xC), temp_r3_4, 3);
            arg0->field_0x5C = 0u;
        }
        temp_r3_5 = (s32)arg0->field_0x4.get();
        if (temp_r3_5 != 0) {
            gabi::call<void>(0x0230C1CC, temp_r3_5, 3);
            arg0->field_0x4 = 0;
        }
        temp_r3_6 = (s32)arg0->field_0x0.get();
        if (temp_r3_6 != 0) {
            gabi::call<void>(0x022F6FC0, temp_r3_6, 3);
            arg0->field_0x0 = 0;
        }
        temp_r3_7 = gabi::load<s32>(gabi::ea(arg0) + 0x8944);
        if (temp_r3_7 != 0) {
            gabi::call<void>(0x02304688, temp_r3_7, 3);
            gabi::store<s32>(gabi::ea(arg0) + 0x8944, 0);
        }
        temp_r3_8 = arg0->field_0x8.get();
        if (temp_r3_8 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_8 + 4) + 0xC), temp_r3_8, 3);
            arg0->field_0x8 = 0u;
        }
        gabi::call<void>(0x022F6C38, gabi::ea(arg0) + 0x8944 + 0x58, 2);
        gabi::call<void>(0x022F6108, gabi::ea(arg0) + 0x90, 2);
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x022FCC64, func_022FCC64);
