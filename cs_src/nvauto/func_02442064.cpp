#include "paintsplash.h"
#include "Class_10048554.h"
#include "g_globals.h"

struct Frame_02442064 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_02442064(Class_10048554* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02442064, void, arg0, arg1);
    gabi::Local<Frame_02442064> frame;
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    u32 temp_r3_2;

    if (gabi::ea(arg0) != 0) {
        arg0->field_0x34 = 0x10048554;
        if (((s32)arg0->field_0x58.get() | (s32)arg0->field_0x5C.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x58) != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x5C.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x58.get());
            gabi::call<void>(0x021172C8, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8));
            gabi::store<s32>(gabi::ea(arg0) + 0x58, 0); gabi::store<s32>(gabi::ea(arg0) + 0x5C, 0);
        }
        gabi::call<void>(0x022DEB58, (s32)g_100B5F04.get());
        gabi::call<void>(0x025E4DA8, (s32)g_100B5F7C.get());
        temp_r3 = (s32)arg0->field_0x50.get();
        if (temp_r3 != 0) {
            gabi::call<void>(0x02377884, temp_r3);
            arg0->field_0x50 = 0;
        }
        temp_r3_2 = arg0->field_0x54.get();
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x2B4) + 0x34), temp_r3_2);
            arg0->field_0x54 = 0u;
        }
        temp_r3_3 = (s32)arg0->field_0x40.get();
        if (temp_r3_3 != 0) {
            gabi::call<void>(0x02379830, temp_r3_3);
            arg0->field_0x40 = 0;
        }
        temp_r3_4 = (s32)arg0->field_0x44.get();
        if (temp_r3_4 != 0) {
            gabi::call<void>(0x02374F8C, temp_r3_4);
            arg0->field_0x44 = 0;
        }
        temp_r3_5 = (s32)arg0->field_0x48.get();
        if (temp_r3_5 != 0) {
            gabi::call<void>(0x02379830, temp_r3_5);
            arg0->field_0x48 = 0;
        }
        temp_r3_6 = (s32)arg0->field_0x4C.get();
        if (temp_r3_6 != 0) {
            gabi::call<void>(0x02374F8C, temp_r3_6);
            arg0->field_0x4C = 0;
        }
        gabi::call<void>(0x025E05A0, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<void>(0x02414164, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02442064, func_02442064);
