#include "paintsplash.h"
#include "Class_02167060.h"

static void func_02167060(Class_02167060* arg0)
{
    PAINTSPLASH_FUNC(0x02167060, void, arg0);
    s32 temp_r27;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r28;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    temp_r30 = (s32)arg0->field_0x48.get();
    temp_ret = gabi::call<s32>(0x02166864, gabi::ea(arg0)); temp_retR4 = gabi::cpu->r[4];
    temp_r3 = (u32)temp_ret;
    temp_r3_2 = gabi::load<u32>(temp_r3 + gabi::load<s32>(temp_r3 + 0x57CC) * 0x28 + 0x38); temp_r29 = temp_r30 * 4; temp_r30_2 = gabi::ea(arg0) + 0x18;
    temp_r27 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x24) + 0xB4), temp_r3_2, temp_retR4);
    temp_ret_2 = gabi::call<s32>(0x02134AD0, gabi::load<s32>(temp_r30_2 + temp_r29)); temp_ret_2R4 = gabi::cpu->r[4];
    temp_r3_3 = (u32)temp_ret_2;
    temp_r3_4 = gabi::load<u32>(temp_r3_3 + gabi::load<s32>(temp_r3_3 + 0x57CC) * 0x28 + 0x38);
    temp_r28 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 0x24) + 0xCC), temp_r3_4, temp_ret_2R4);
    callRet0 = gabi::call<s32>(0x02166864, gabi::ea(arg0));
    gabi::call<void>(0x0215FB88, callRet0);
    callRet1 = gabi::call<s32>(0x02134AD0, gabi::load<s32>(temp_r30_2 + temp_r29));
    gabi::call<void>(0x0215FD40, callRet1);
    gabi::store<s32>(temp_r28 + 0xE0, temp_r27);
    gabi::store<u8>(temp_r28 + 0x84, (u8)(gabi::load<u8>(temp_r28 + 0x84) & 0xDF));
    gabi::call<void>(0x02166D38, gabi::ea(arg0), 2);
    gabi::store<s8>(gabi::ea(arg0) + 0x58C8, (s8)1);
    callRet2 = gabi::call<s32>(0x02134AD0, gabi::load<s32>(temp_r30_2 + temp_r29));
    gabi::call<void>(0x021612D0, callRet2, 0x1001BD6C, 0, 0, 0);
}

VERIFY(0x02167060, func_02167060);
