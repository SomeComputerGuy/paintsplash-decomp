#include "paintsplash.h"
#include "Class_02310448.h"
#include "g_globals.h"

static void func_02310174(Class_02310448* arg0)
{
    PAINTSPLASH_FUNC(0x02310174, void, arg0);
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r31_2;
    s32 temp_r31_3;
    s32 temp_r31_4;
    s32 temp_r3_2;
    u32 temp_r30;
    u32 temp_r31;
    u32 temp_r10;
    u32 temp_r10_2;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    temp_r3 = g_100B5EC8.get();
    temp_r30 = gabi::load<u32>(temp_r3 + 0x108);
    temp_r31 = gabi::call<u32>(0x02385674, (s32)temp_r3, 0x10036738);
    temp_r3_2 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
    if (temp_r30 == temp_r31) {
        temp_r31_2 = gabi::load<s32>(temp_r3_2 + 0x50);
        if (temp_r31_2 != 0) {
            gabi::call<void>(0x022F06D0, temp_r31_2);
        }
        goto block_6;
    }
    temp_r31_3 = gabi::load<s32>(temp_r3_2 + 0x54);
    if (temp_r31_3 != 0) {
        callRet0 = gabi::call<s32>(0x022F1870, temp_r31_3);
        if (callRet0 != 0) {
            gabi::call<void>(0x022F06D0, temp_r31_3);
            goto block_6;
        }
    } else {
block_6:
        callRet1 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
        temp_r31_4 = gabi::load<s32>(callRet1 + 0x74);
        if (temp_r31_4 != 0) {
            callRet2 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
            gabi::call<void>(0x02301114, callRet2);
            gabi::call<void>(0x022F52A8, temp_r31_4, (f32)gabi::cpu->f[1].ps0);
            callRet3 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
            callRet4 = gabi::call<s32>(0x02301B78, callRet3, 1);
            gabi::call<void>(0x022F574C, temp_r31_4, callRet4);
            gabi::store<s32>(temp_r31_4 + 0x10, 0x44);
            gabi::call<void>(0x022F506C, temp_r31_4);
        }
        callRet5 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
        gabi::call<void>(0x02301A6C, callRet5);
        temp_r10 = g_100B5F28.get();
        gabi::call<void>(0x02232D88, gabi::load<s32>(temp_r10 + 0x2EC) + gabi::load<u8>(temp_r10 + 0x2F0) * 0xE8, 5, 0);
        gabi::call<void>(0x0222F8CC, (s32)g_100B5F28.get(), 0x10036750);
        temp_r10_2 = g_100B5F28.get();
        gabi::call<void>(0x02232D88, gabi::load<s32>(temp_r10_2 + 0x2EC) + gabi::load<u8>(temp_r10_2 + 0x2F0) * 0xE8, 0, 0);
        gabi::call<void>(0x02306AC4, gabi::ea(arg0));
        gabi::call<void>(0x0230C784, (s32)gabi::cpu->r[3]);
        temp_f30 = g_100366D8.get(); temp_f31 = g_100366D4.get();
        gabi::call<void>(0x025A1B34, 0x1003673C, 0x10036768, 0, 0x21, temp_f31, temp_f31, temp_f30);
        gabi::call<void>(0x025A1B34, 0x10036784, 0x1003679C, 0, 0x21, temp_f31, temp_f31, temp_f30);
        arg0->mMode0xC = 2;
    }
}

VERIFY(0x02310174, func_02310174);
