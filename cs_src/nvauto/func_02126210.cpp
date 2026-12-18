#include "paintsplash.h"

struct Frame_02126210 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_02126210(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02126210, void, arg0, arg1);
    gabi::Local<Frame_02126210> frame;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    temp_ret = gabi::call<s32>(0x025C5D94, gabi::load<s32>(0x100B5F2Cu)); temp_retR4 = gabi::cpu->r[4];
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_ret); gabi::store<u32>(gabi::ea(frame.get()->spC), temp_retR4);
    callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    gabi::store<f32>(callRet0 + 0x84, gabi::load<f32>(0x10016D68u));
    callRet1 = gabi::call<s32>(0x02130070, gabi::load<s32>(arg0 + 0x14));
    if (callRet1 != 0 && (s32)gabi::load<u8>(arg0 + 0xD09) == 0 && ((s32)gabi::load<u8>(gabi::load<s32>(arg0 + 0x14) + 0x16) != 0 || gabi::call<s32>(0x022B6740, gabi::load<s32>(0x100B5EECu)) != 0)) {
        gabi::store<f32>(arg1 + 0x80, gabi::load<f32>(0x10016C24u));
        gabi::store<f32>(arg1 + 0x78, gabi::load<f32>(0x10016D70u));
        gabi::store<f32>(arg1 + 0x70, gabi::load<f32>(0x10016D6Cu));
        gabi::store<f32>(arg1 + 0x7C, gabi::load<f32>(0x10016C98u));
        temp_ret_2 = gabi::call<s32>(0x025C5D94, gabi::load<s32>(0x100B5F2Cu)); temp_ret_2R4 = gabi::cpu->r[4];
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_ret_2); gabi::store<u32>(gabi::ea(frame.get()->spC), temp_ret_2R4);
        callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<f32>(callRet2 + 0x84, gabi::load<f32>(0x10016D74u));
    }
}

VERIFY(0x02126210, func_02126210);
