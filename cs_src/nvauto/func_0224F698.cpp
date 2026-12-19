#include "paintsplash.h"
#include "Class_0224F698.h"
#include "g_globals.h"

struct Frame_0224F698 {
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
};

static void func_0224F698(Class_0224F698* arg0)
{
    PAINTSPLASH_FUNC(0x0224F698, void, arg0);
    gabi::Local<Frame_0224F698> frame;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r0;
    u32 spC;
    s32 sp8;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    temp_r30 = (s32)arg0->field_0x4.get();
    temp_r31 = gabi::call<s32>(0x022C4B38, temp_r30);
    callRet0 = gabi::call<s32>(0x022C46DC, temp_r30, 0x2000);
    if (callRet0 == 0) {
        sp8 = 0; spC = 0u; temp_r0 = gabi::load<u32>(temp_r31 + 0x40);
        if (temp_r0 > 4) {
            if (temp_r0 != 6) {
                gabi::store<s32>(gabi::ea(frame.get()->sp20), 0); gabi::store<s32>(gabi::ea(frame.get()->sp24), 0);
            } else {
                gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp10), 0);
                gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r30 + 0x278));
                gabi::store<s32>(gabi::ea(frame.get()->sp28), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
                gabi::store<s32>(gabi::ea(frame.get()->sp2C), gabi::load<s32>(gabi::ea(frame.get()->sp14)));
                callRet1 = gabi::call<s32>(0x02412948);
                temp_ret = gabi::call<s32>(0x0222FED0, (s32)g_100B5F28.get(), 0x10029E20, 1, (s32)gabi::ea(frame.get()->sp28), 0, callRet1, g_1002990C.get()); temp_retR4 = gabi::cpu->r[4];
                sp8 = temp_ret; spC = temp_retR4;
                goto block_6;
            }
        } else {
            temp_r31_2 = gabi::load<s32>(temp_r0 * 4 + 0x10030000 + -0x61F4);
            gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp10), 0);
            gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r30 + 0x278));
            gabi::store<s32>(gabi::ea(frame.get()->sp28), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
            gabi::store<s32>(gabi::ea(frame.get()->sp2C), gabi::load<s32>(gabi::ea(frame.get()->sp14)));
            callRet2 = gabi::call<s32>(0x02412948);
            temp_ret_2 = gabi::call<s32>(0x0222FED0, (s32)g_100B5F28.get(), temp_r31_2, 1, (s32)gabi::ea(frame.get()->sp28), 0, callRet2, g_1002990C.get()); temp_ret_2R4 = gabi::cpu->r[4];
            sp8 = temp_ret_2; spC = temp_ret_2R4;
block_6:
            gabi::store<s32>(gabi::ea(frame.get()->sp20), 0); gabi::store<s32>(gabi::ea(frame.get()->sp24), 0);
        }
        gabi::store<s32>(gabi::ea(frame.get()->sp18), sp8);
        gabi::store<s32>(gabi::ea(frame.get()->sp30), gabi::load<s32>(gabi::ea(frame.get()->sp20)));
        gabi::store<s32>(gabi::ea(frame.get()->sp34), gabi::load<s32>(gabi::ea(frame.get()->sp24)));
        gabi::store<u32>(gabi::ea(frame.get()->sp1C), spC);
        gabi::call<void>(0x022C59BC, temp_r30, (s32)gabi::ea(frame.get()->sp18), (s32)gabi::ea(frame.get()->sp30));
    }
}

VERIFY(0x0224F698, func_0224F698);
