#include "paintsplash.h"
#include "Class_10088290.h"

struct Frame_025CCB04 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_025CCB04(Class_10088290* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025CCB04, void, arg0, arg1);
    gabi::Local<Frame_025CCB04> frame;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    u32 temp_r3_3;

    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0xC, 0x10088290); gabi::store<s32>(gabi::ea(arg0) + 0x18, 0x100883C8);
        gabi::call<void>(0x025CC81C, gabi::ea(arg0));
        if ((s32)arg0->mFlag0x72.get() != 0) {
            temp_r3 = (s32)arg0->field_0xD0.get();
            if (temp_r3 != 0) {
                gabi::call<void>(0x0241406C, temp_r3);
                arg0->field_0xD0 = 0;
            }
        }
        if ((s32)arg0->field_0x71.get() != 0) {
            temp_r4 = (s32)arg0->field_0x5C.get();
            if (temp_r4 != 0) {
                gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
                gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), temp_r4);
                gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(gabi::ea(frame.get()->spC)));
                gabi::call<void>(0x025C5F28, (s32)arg0->field_0x4.get(), (s32)gabi::ea(frame.get()->sp10));
                arg0->field_0x5C = 0;
            }
        }
        temp_r3_2 = (s32)arg0->field_0xCC.get();
        if (temp_r3_2 != 0) {
            gabi::call<void>(0x0241406C, temp_r3_2);
            arg0->field_0xCC = 0;
        }
        temp_r3_3 = arg0->field_0xC4.get();
        if (temp_r3_3 != 0u) {
            temp_r0 = gabi::load<s32>(temp_r3_3 + 0x9C);
            if (temp_r0 != 0) {
                gabi::call<void>(0x0241413C, temp_r0);
                gabi::store<s32>(arg0->field_0xC4.get() + 0x9C, 0);
            }
            gabi::call<void>(0x0241406C, (s32)arg0->field_0xC4.get());
            arg0->field_0xC4 = 0u;
        }
        gabi::call<void>(0x025D476C, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x025CCB04, func_025CCB04);
