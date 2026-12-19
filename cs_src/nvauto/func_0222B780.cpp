#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0222B780 {
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static s32 func_0222B780(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0222B780, s32, arg0, arg1);
    gabi::Local<Frame_0222B780> frame;
    s32 temp_r9;
    s32 temp_ret;
    s32 var_r31;
    u32 temp_retR4;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x6C)), var_r31 == 0 == 0)) {
        gabi::store<s8>(var_r31 + 0x17, (s8)0); gabi::store<s32>(var_r31 + 0x18, 0); gabi::store<s8>(var_r31 + 0x2C, (s8)0); gabi::store<s8>(var_r31 + 0x16, (s8)1); gabi::store<s32>(var_r31, 0); gabi::store<s8>(var_r31 + 0x15, (s8)0); gabi::store<s8>(var_r31 + 0x14, (s8)0); gabi::store<s32>(var_r31 + 4, 0);
        gabi::call<void>(0x0222A8F8, var_r31, arg1);
        gabi::call<void>(0x0222AAFC, var_r31, arg1);
        temp_ret = gabi::call<s32>(0x025C6CF0, (s32)g_100B5F2C.get(), 0, 1); temp_retR4 = gabi::cpu->r[4];
        gabi::store<s32>(gabi::ea(frame.get()->sp10), temp_ret); gabi::store<u32>(gabi::ea(frame.get()->sp14), temp_retR4);
        gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
        temp_r9 = gabi::load<s32>(var_r31 + 8); gabi::store<u32>(gabi::ea(frame.get()->sp18), (u32)var_r31);
        gabi::store<s32>(gabi::ea(frame.get()->sp1C), temp_r9);
        gabi::call<void>(0x025A8700, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp18), gabi::load<s32>(gabi::load<u32>(var_r31 + 0x10)));
    }
    return var_r31;
}

VERIFY(0x0222B780, func_0222B780);
