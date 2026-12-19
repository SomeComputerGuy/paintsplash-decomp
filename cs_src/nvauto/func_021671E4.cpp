#include "paintsplash.h"
#include "Class_021671E4.h"

static void func_021671E4(Class_021671E4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021671E4, void, arg0, arg1);
    s32 temp_r26;
    s32 temp_r28;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r27;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    s32 callRet0;
    s32 callRet1;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    temp_r29 = gabi::load<s32>(gabi::ea(arg0) + arg1 * 4 + 0x4C);
    temp_ret = gabi::call<s32>(0x02166864, gabi::ea(arg0)); temp_retR4 = gabi::cpu->r[4];
    temp_r3 = (u32)temp_ret;
    temp_r3_2 = gabi::load<u32>(temp_r3 + gabi::load<s32>(temp_r3 + 0x57CC) * 0x28 + 0x38); temp_r28 = temp_r29 * 4; temp_r29_2 = gabi::ea(arg0) + 0x18;
    temp_r26 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x24) + 0xB4), temp_r3_2, temp_retR4);
    temp_ret_2 = gabi::call<s32>(0x02134AD0, gabi::load<s32>(temp_r29_2 + temp_r28)); temp_ret_2R4 = gabi::cpu->r[4];
    temp_r3_3 = (u32)temp_ret_2;
    temp_r3_4 = gabi::load<u32>(temp_r3_3 + gabi::load<s32>(temp_r3_3 + 0x57CC) * 0x28 + 0x38);
    temp_r27 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 0x24) + 0xE4), temp_r3_4, temp_ret_2R4);
    callRet0 = gabi::call<s32>(0x02166864, gabi::ea(arg0));
    gabi::call<void>(0x0215FB88, callRet0);
    callRet1 = gabi::call<s32>(0x02134AD0, gabi::load<s32>(temp_r29_2 + temp_r28));
    gabi::call<void>(0x0215FD40, callRet1);
    gabi::store<s32>(temp_r27 + 0xA8, temp_r26);
    gabi::store<u8>(temp_r27 + 0x84, (u8)(gabi::load<u8>(temp_r27 + 0x84) & 0xDF));
    gabi::call<void>(0x02166D38, gabi::ea(arg0), arg1 + 3);
    arg0->field_0x58CC = (s32)(arg1);
}

VERIFY(0x021671E4, func_021671E4);
