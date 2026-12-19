#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02624B88 {
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x8];
};

static void func_02624B88(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02624B88, void, arg0, arg1);
    gabi::Local<Frame_02624B88> frame;
    s32 temp_r30;
    s32 temp_r3;
    u32 temp_r31;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    temp_r31 = g_100B5EC4.get(); sp14 = gabi::load<s32>(arg1 + 0xC); sp8 = gabi::load<s32>(arg1); spC = gabi::load<s32>(arg1 + 4); sp10 = gabi::load<s32>(arg1 + 8);
    temp_r30 = gabi::load<s32>(temp_r31);
    gabi::store<s32>(temp_r31 + 0x360, 0x10091490); gabi::store<s16>(temp_r31 + 0x364, (s16)0x63); gabi::store<s32>(temp_r31 + 0x368, 0); gabi::store<s32>(temp_r31 + 0x36C, 0);
    temp_r3 = gabi::call<s32>(0x025E0534, 0x1A0, (s32)temp_r31, 0x63686C64);
    if (temp_r3 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp20), sp10); gabi::store<s32>(gabi::ea(frame.get()->sp18), sp8); gabi::store<s32>(gabi::ea(frame.get()->sp24), sp14); gabi::store<s32>(gabi::ea(frame.get()->sp1C), spC);
        gabi::call<void>(0x0261DB1C, temp_r3, arg0, (s32)gabi::ea(frame.get()->sp18));
    }
    gabi::store<s32>(temp_r31, temp_r30);
}

VERIFY(0x02624B88, func_02624B88);
