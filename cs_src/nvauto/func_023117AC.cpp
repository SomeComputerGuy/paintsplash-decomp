#include "paintsplash.h"
#include "Class_023117AC.h"
#include "g_globals.h"

struct Frame_023117AC {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_023117AC(Class_023117AC* arg0)
{
    PAINTSPLASH_FUNC(0x023117AC, void, arg0);
    gabi::Local<Frame_023117AC> frame;
    s32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;

    if (((s32)arg0->field_0x18.get() | (s32)arg0->field_0x1C.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x18) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x18.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x1C.get());
        gabi::call<void>(0x025A386C, (s32)gabi::ea(frame.get()->sp8));
    }
    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 != 0) {
        temp_r3_2 = (u32)gabi::call<s32>(0x0225B5D8, temp_r3);
        gabi::store<s32>(temp_r3_2 + 0x18, (s32)(gabi::load<s32>(temp_r3_2 + 0x18) & 0xFFFDFFFFu));
        temp_r3_3 = (u32)gabi::call<s32>(0x0225B5D8, temp_r3);
        gabi::store<s32>(temp_r3_3 + 0x18, (s32)(gabi::load<s32>(temp_r3_3 + 0x18) & 0xFFFEFFFFu));
        gabi::call<void>(0x02306AC4, gabi::ea(arg0));
        gabi::call<void>(0x0230CB8C, (s32)gabi::cpu->r[3]);
    }
}

VERIFY(0x023117AC, func_023117AC);
