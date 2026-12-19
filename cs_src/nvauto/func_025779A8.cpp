#include "paintsplash.h"
#include "g_globals.h"

struct Frame_025779A8 {
    u8 sp8[0x4];
    u8 spC[0x10];
};

static void func_025779A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025779A8, void, arg0, arg1, arg2, arg3, farg0);
    gabi::Local<Frame_025779A8> frame;
    s32 temp_ret;
    u32 temp_r3;
    u32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_retR4;

    callRet0 = gabi::call<s32>(0x0211E564, arg1);
    temp_ret = gabi::call<s32>(0x02318438, (s32)g_100B5F08.get(), callRet0); temp_retR4 = gabi::cpu->r[4];
    temp_r3 = (u32)temp_ret;
    var_r31 = temp_r3;
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x974) + 0xB4), temp_r3, temp_retR4, gabi::load<f32>(arg3), gabi::load<f32>(arg3 + 4), gabi::load<f32>(arg3 + 8));
    gabi::call<void>(0x02261DA8, (s32)var_r31, farg0);
    callRet1 = gabi::call<s32>(0x0226DBCC, arg2);
    gabi::call<void>(0x02318594, (s32)var_r31, callRet1);
    gabi::call<void>(0x0231876C, (s32)g_100B5F08.get());
    callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet2 + 0x14, 1);
    if (var_r31 != 0u) {
        var_r31 = (u32)gabi::call<s32>(0x022692E4, (s32)var_r31);
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
    gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), (s32)var_r31);
    if (var_r31 != 0u) {
        var_r31 = gabi::load<u32>(var_r31 + 0x14);
    }
    gabi::store<s32>(arg0, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(arg0 + 4, gabi::load<s32>(gabi::ea(frame.get()->spC))); gabi::store<u32>(arg0 + 8, var_r31); gabi::store<s32>(arg0 + 0xC, 0);
}

VERIFY(0x025779A8, func_025779A8);
