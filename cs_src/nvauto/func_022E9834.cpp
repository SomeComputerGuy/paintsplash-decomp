#include "paintsplash.h"
#include "Class_022E98DC.h"
#include "g_globals.h"

struct Frame_022E9834 {
    u8 sp10[0x44];
};

static void func_022E9834(Class_022E98DC* arg0)
{
    PAINTSPLASH_FUNC(0x022E9834, void, arg0);
    gabi::Local<Frame_022E9834> frame;
    s32 temp_ret;
    u32 temp_r5;
    u32 temp_r31;
    u32 spC;
    s32 sp8;
    u32 temp_retR4;

    temp_r5 = gabi::load<u32>(arg0->field_0x978.get() + 0x14); temp_r31 = (u32)(gabi::ea(arg0) + 0x978);
    if (temp_r5 != 0u && (s32)gabi::load<u8>(temp_r5) != 0) {
        gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp10), 0x10034180);
        temp_ret = gabi::call<s32>(0x0211B258, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp10), 0, 1); temp_retR4 = gabi::cpu->r[4];
        sp8 = temp_ret; spC = temp_retR4;
        gabi::store<s32>(temp_r31 + 0x228, sp8); gabi::store<u32>(temp_r31 + 0x22C, spC);
        return;
    }
    gabi::store<s32>(temp_r31 + 0x220, 0); gabi::store<s32>(temp_r31 + 0x224, 0);
}

VERIFY(0x022E9834, func_022E9834);
