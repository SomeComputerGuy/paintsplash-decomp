#include "paintsplash.h"
#include "Class_10088004.h"
#include "g_globals.h"

static void func_025C1470(Class_10088004* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025C1470, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_10;
    s32 temp_r3_2;
    u32 temp_r3_11;
    u32 temp_r3_12;
    u32 temp_r3_13;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r3_7;
    u32 temp_r3_8;
    u32 temp_r3_9;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    if (gabi::ea(arg0) != 0) {
        arg0->field_0x3F8 = 0x10088004;
        if ((s32)arg0->field_0x200.get() != 0) {
            arg0->field_0x1C4 = (s8)((s8)0);
            gabi::call<void>(0xC00046F8, (s32)arg0->field_0x200.get(), 0);
            gabi::call<void>(0x0241413C, (s32)arg0->field_0x200.get());
            arg0->field_0x200 = 0;
            gabi::call<void>(0x0241413C, (s32)arg0->field_0x1FC.get());
            arg0->field_0x1FC = 0;
        }
        if ((s32)arg0->field_0x35C.get() != 0) {
            gabi::store<s8>(gabi::ea(arg0) + 0x364, (s8)1);
            callRet0 = gabi::call<s32>(0x025DDE50);
            if (callRet0 == 0) {
                gabi::call<void>(0xC00046F8, (s32)arg0->field_0x35C.get(), 0);
                gabi::call<void>(0x0241413C, (s32)arg0->field_0x360.get());
                arg0->field_0x360 = 0;
                gabi::call<void>(0x0241413C, (s32)arg0->field_0x35C.get());
                arg0->field_0x35C = 0;
            }
        }
        gabi::call<void>(0x025BD798, (s32)arg0->field_0x388.get(), 3);
        temp_r3 = (s32)arg0->field_0x38C.get();
        gabi::store<s32>(gabi::ea(arg0) + 0x388, 0);
        if (temp_r3 != 0) {
            gabi::call<void>(0x025C8540, temp_r3);
            temp_r3_2 = (s32)arg0->field_0x38C.get();
            if (temp_r3_2 != 0) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x2C0) + 0xC), temp_r3_2, 3);
            }
            arg0->field_0x38C = 0;
        }
        temp_r3_3 = arg0->field_0x37C.get();
        if (temp_r3_3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 0xD8) + 0x14), temp_r3_3, 3);
        }
        temp_r3_4 = arg0->field_0x384.get();
        gabi::store<u32>(gabi::ea(arg0) + 0x37C, 0u);
        if (temp_r3_4 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 0x88) + 0x14), temp_r3_4, 3);
        }
        temp_r3_5 = arg0->field_0x380.get();
        gabi::store<u32>(gabi::ea(arg0) + 0x384, 0u);
        if (temp_r3_5 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_5 + 0x2888) + 0x14), temp_r3_5, 3);
        }
        temp_r3_6 = arg0->field_0x378.get();
        gabi::store<u32>(gabi::ea(arg0) + 0x380, 0u);
        if (temp_r3_6 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 0x340) + 0x14), temp_r3_6, 3);
        }
        temp_r3_7 = arg0->field_0x36C.get();
        gabi::store<u32>(gabi::ea(arg0) + 0x378, 0u);
        if (temp_r3_7 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_7 + 0x740) + 0x14), temp_r3_7, 3);
        }
        gabi::store<u32>(gabi::ea(arg0) + 0x36C, 0u);
        callRet1 = gabi::call<s32>(0x025DDE50);
        if (callRet1 == 0) {
            gabi::call<void>(0x025C113C, gabi::ea(arg0));
            temp_r3_8 = arg0->field_0x358.get();
            if (temp_r3_8 != 0u) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_8 + 0x264) + 0x14), temp_r3_8, 3);
            }
            arg0->field_0x358 = 0u;
        }
        temp_r3_9 = arg0->field_0x368.get();
        if (temp_r3_9 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_9 + 0x48) + 0xC), temp_r3_9, 3);
        }
        gabi::store<u32>(gabi::ea(arg0) + 0x368, 0u);
        temp_r3_10 = (s32)g_100B5F34.get();
        if (temp_r3_10 != 0) {
            gabi::call<void>(0x025DFB10, temp_r3_10, (s32)arg0->field_0x15C.get());
        }
        gabi::call<void>(0x024140A0, (s32)arg0->field_0x348.get());
        gabi::call<void>(0x024140A0, (s32)arg0->field_0x350.get());
        gabi::call<void>(0xC00046C8, 0x10165D44);
        gabi::call<void>(0xC0004678, 0);
        gabi::call<void>(0xC0004750, (s32)gabi::cpu->r[3], 0x025C142C, 1);
        gabi::call<void>(0xC00047D0, 0x10165D44, 1);
        gabi::store<s32>(arg0->field_0x4.get() + 4, 0);
        temp_r3_11 = arg0->field_0x254.get();
        gabi::store<s32>(gabi::ea(arg0) + 0x148, 0);
        if (temp_r3_11 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_11 + 4) + 0xC), temp_r3_11, 3);
        }
        temp_r3_12 = arg0->field_0x258.get();
        if (temp_r3_12 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_12 + 4) + 0xC), temp_r3_12, 3);
        }
        callRet2 = gabi::call<s32>(0x025DDE50);
        if (callRet2 == 0) {
            temp_r3_13 = arg0->field_0x4.get();
            if (temp_r3_13 != 0u) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_13 + 0x2CC) + 0xC), temp_r3_13, 3);
            }
            arg0->field_0x4 = 0u;
        }
        gabi::call<void>(0x026D528C, gabi::ea(arg0) + 8, 2);
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x025C1470, func_025C1470);
