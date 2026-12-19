#include "paintsplash.h"
#include "Class_02264088.h"

struct Frame_02264088 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static s32 func_02264088(Class_02264088* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02264088, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02264088> frame;
    s32 var_r29;
    u32 temp_r8;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r7;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    if (arg1 == 0) {
        return 0;
    }
    temp_r3 = (u32)gabi::call<s32>(0x0225A598, gabi::ea(arg0));
    temp_r7 = gabi::load<u32>(temp_r3 + 0x24);
    temp_r8 = gabi::load<u32>(temp_r7 + 0xB4);
    temp_r3_2 = gabi::call_ptr<u32>(temp_r8, temp_r3, arg1, arg2, arg3, temp_r7, temp_r8);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3_2 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3_2 + 0x9C));
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x540.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0x544.get());
    gabi::call<void>(0x025A7E84, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp10));
    callRet0 = gabi::call<s32>(0x0225A580, gabi::ea(arg0));
    if (callRet0 != 0) {
        gabi::call<void>(0x0226E2FC, (s32)arg0->field_0x940.get(), arg1);
        return 1;
    }
    var_r29 = gabi::call<s32>(0x02270824, gabi::ea(arg0) + 0x67C, arg1, arg2, arg3);
    if (var_r29 == 2) {
        callRet1 = gabi::call<s32>(0x0226FFD4, gabi::ea(arg0) + 0x67C);
        if (callRet1 == 1) {
            gabi::call<void>(0x022707D8, gabi::ea(arg0) + 0x67C, 0, 1);
            var_r29 = gabi::call<s32>(0x02270824, gabi::ea(arg0) + 0x67C, arg1, arg2, arg3);
        }
        if (var_r29 == 0 && gabi::call<s32>(0x02252684, gabi::ea(arg0) + 0x844) == 0) {
            gabi::call<void>(0x02263F40, gabi::ea(arg0), 1);
        }
    }
    gabi::call<void>(0x02263FC0, gabi::ea(arg0));
    callRet2 = gabi::call<s32>(0x02271460, gabi::ea(arg0) + 0x67C);
    gabi::call<void>(0x022524A4, gabi::ea(arg0) + 0x844, 0x20000, (s32)(u8)(callRet2 ^ 1));
    if (var_r29 == 0) {
        gabi::call<void>(0x0225C928, gabi::ea(arg0));
    }
    return 1;
}

VERIFY(0x02264088, func_02264088);
