#include "paintsplash.h"
#include "Class_02126210.h"
#include "g_globals.h"

struct Frame_02126210 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_02126210(Class_02126210* arg0, s32 arg1)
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

    temp_ret = gabi::call<s32>(0x025C5D94, (s32)g_100B5F2C.get()); temp_retR4 = gabi::cpu->r[4];
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_ret); gabi::store<u32>(gabi::ea(frame.get()->spC), temp_retR4);
    callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    gabi::store<f32>(callRet0 + 0x84, g_10016D68.get());
    callRet1 = gabi::call<s32>(0x02130070, (s32)arg0->field_0x14.get());
    if (callRet1 != 0 && (s32)arg0->field_0xD09.get() == 0 && ((s32)gabi::load<u8>((s32)arg0->field_0x14.get() + 0x16) != 0 || gabi::call<s32>(0x022B6740, (s32)g_100B5EEC.get()) != 0)) {
        gabi::store<f32>(arg1 + 0x80, g_10016C24.get());
        gabi::store<f32>(arg1 + 0x78, g_10016D70.get());
        gabi::store<f32>(arg1 + 0x70, g_10016D6C.get());
        gabi::store<f32>(arg1 + 0x7C, g_10016C98.get());
        temp_ret_2 = gabi::call<s32>(0x025C5D94, (s32)g_100B5F2C.get()); temp_ret_2R4 = gabi::cpu->r[4];
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_ret_2); gabi::store<u32>(gabi::ea(frame.get()->spC), temp_ret_2R4);
        callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<f32>(callRet2 + 0x84, g_10016D74.get());
    }
}

VERIFY(0x02126210, func_02126210);
