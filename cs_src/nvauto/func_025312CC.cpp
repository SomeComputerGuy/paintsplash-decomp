#include "paintsplash.h"
#include "Class_025312CC.h"
#include "g_globals.h"

struct Frame_025312CC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0xC];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
    u8 sp38[0x4];
    u8 sp3C[0x4];
    u8 sp40[0x4];
    u8 sp44[0x4];
    u8 sp48[0x4];
    u8 sp4C[0x4];
    u8 sp50[0x4];
    u8 sp54[0x8];
};

static void func_025312CC(Class_025312CC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025312CC, void, arg0, arg1);
    gabi::Local<Frame_025312CC> frame;
    s32 temp_r10;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r5;
    u32 temp_r9;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    temp_r9 = gabi::load<u32>(callRet0 + 0x6C);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r9)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r9 + 4));
    callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    if (callRet1 != 0) {
        callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        temp_r10 = gabi::load<s32>(callRet2 + 0x14); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
        gabi::store<s32>(gabi::ea(frame.get()->sp10), temp_r10);
        temp_r3 = gabi::call<s32>(0x0211E564, arg1);
        gabi::store<s32>(gabi::ea(frame.get()->sp28), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
        gabi::store<s32>(gabi::ea(frame.get()->sp34), gabi::load<s32>(gabi::ea(frame.get()->sp14)));
        gabi::store<s32>(gabi::ea(frame.get()->sp30), gabi::load<s32>(gabi::ea(frame.get()->sp10))); var_r5 = temp_r3;
        gabi::store<s32>(gabi::ea(frame.get()->sp2C), gabi::load<s32>(gabi::ea(frame.get()->spC)));
        if (var_r5 == 0) {
            arg0->field_0x8 = 0;
            gabi::store<s32>(gabi::ea(frame.get()->sp18), 0); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0);
            gabi::store<s32>(gabi::ea(arg0), gabi::load<s32>(gabi::ea(frame.get()->sp18))); gabi::store<s32>(gabi::ea(arg0) + 4, gabi::load<s32>(gabi::ea(frame.get()->sp1C))); gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
            return;
        }
        goto block_4;
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
    temp_r3_2 = gabi::call<s32>(0x0211E564, arg1);
    gabi::store<s32>(gabi::ea(frame.get()->sp28), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
    gabi::store<s32>(gabi::ea(frame.get()->sp34), gabi::load<s32>(gabi::ea(frame.get()->sp14)));
    gabi::store<s32>(gabi::ea(frame.get()->sp30), gabi::load<s32>(gabi::ea(frame.get()->sp10))); var_r5 = temp_r3_2;
    gabi::store<s32>(gabi::ea(frame.get()->sp2C), gabi::load<s32>(gabi::ea(frame.get()->spC)));
    if (var_r5 != 0) {
block_4:
        if ((s32)gabi::load<u8>(var_r5) == 0) {
            arg0->field_0x8 = 0;
            gabi::store<s32>(gabi::ea(frame.get()->sp18), 0); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0);
            gabi::store<s32>(gabi::ea(arg0), gabi::load<s32>(gabi::ea(frame.get()->sp18))); gabi::store<s32>(gabi::ea(arg0) + 4, gabi::load<s32>(gabi::ea(frame.get()->sp1C))); gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
            return;
        }
        gabi::store<s32>(gabi::ea(frame.get()->sp54), gabi::load<s32>(gabi::ea(frame.get()->sp34)));
        gabi::store<s32>(gabi::ea(frame.get()->sp48), gabi::load<s32>(gabi::ea(frame.get()->sp28)));
        gabi::store<s32>(gabi::ea(frame.get()->sp50), gabi::load<s32>(gabi::ea(frame.get()->sp30)));
        gabi::store<s32>(gabi::ea(frame.get()->sp4C), gabi::load<s32>(gabi::ea(frame.get()->sp2C)));
        gabi::call<void>(0x022C6E5C, (s32)gabi::ea(frame.get()->sp38), (s32)g_100B5F18.get(), var_r5, (s32)gabi::ea(frame.get()->sp48));
        gabi::store<s32>(gabi::ea(arg0), gabi::load<s32>(gabi::ea(frame.get()->sp38))); gabi::store<s32>(gabi::ea(arg0) + 4, gabi::load<s32>(gabi::ea(frame.get()->sp3C))); gabi::store<s32>(gabi::ea(arg0) + 0xC, gabi::load<s32>(gabi::ea(frame.get()->sp44))); gabi::store<s32>(gabi::ea(arg0) + 8, gabi::load<s32>(gabi::ea(frame.get()->sp40)));
        return;
    }
    arg0->field_0x8 = 0;
    gabi::store<s32>(gabi::ea(frame.get()->sp18), 0); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0);
    gabi::store<s32>(gabi::ea(arg0), gabi::load<s32>(gabi::ea(frame.get()->sp18))); gabi::store<s32>(gabi::ea(arg0) + 4, gabi::load<s32>(gabi::ea(frame.get()->sp1C))); gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
}

VERIFY(0x025312CC, func_025312CC);
