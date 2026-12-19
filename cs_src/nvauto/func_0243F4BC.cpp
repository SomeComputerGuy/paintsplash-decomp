#include "paintsplash.h"
#include "Class_0243F4BC.h"

struct Frame_0243F4BC {
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x8];
};

static void func_0243F4BC(Class_0243F4BC* arg0)
{
    PAINTSPLASH_FUNC(0x0243F4BC, void, arg0);
    gabi::Local<Frame_0243F4BC> frame;
    s32 temp_r29;
    s32 var_r31;
    s32 sp1C;
    s32 sp14;
    s32 sp10;
    s32 sp8;

    sp10 = 0; sp1C = 0; sp8 = (s32)arg0->field_0x160.get(); sp14 = 0;
    gabi::store<s32>(gabi::ea(frame.get()->sp20), sp8); gabi::store<s32>(gabi::ea(frame.get()->sp24), 0); gabi::store<s32>(gabi::ea(frame.get()->sp2C), sp14); gabi::store<s32>(gabi::ea(frame.get()->sp34), sp1C); gabi::store<s32>(gabi::ea(frame.get()->sp28), sp10); temp_r29 = (s32)arg0->field_0x150.get(); gabi::store<s32>(gabi::ea(frame.get()->sp30), 1);
    var_r31 = gabi::call<s32>(0x02413E40, 0xA8, 4, 0x6C697665);
    if (var_r31 != 0) {
        var_r31 = gabi::call<s32>(0x0238C3EC, var_r31, temp_r29, (s32)gabi::ea(frame.get()->sp20));
    }
    gabi::call<void>(0x0237A164, temp_r29, var_r31);
    arg0->field_0x164 = (s32)(var_r31);
}

VERIFY(0x0243F4BC, func_0243F4BC);
