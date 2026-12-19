#include "paintsplash.h"

static void func_022C494C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C494C, void, arg0, arg1);
    gabi::NativeFrame<0x80u> frame;
    s32 temp_r28;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r30_3;
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_r4;
    u32 temp_r7;
    s32 callRet0;
    s32 callRet1;
    u64 callRet2;
    u32 callRet2R4;
    s32 callRet3;
    u32 temp_retR4;

    temp_r28 = arg0 + 0x9C0;
    callRet0 = gabi::call<s32>(0x02414A40, temp_r28);
    if (callRet0 == 0) {
        temp_r30 = gabi::call<s32>(0x022D9420, gabi::load<s32>(0x100B5EF4u));
        gabi::call<void>(0x0225D57C, arg0);
        if (arg1 != 0 && gabi::call<s32>(0x022C46DC, arg0, 0x800) == 0) {
            gabi::store<s8>(arg0 + 0x982, (s8)1);
            gabi::call<void>(0x025DDE0C, 1, 2);
        }
        callRet1 = gabi::call<s32>(0x0225BB58, arg0);
        callRet2 = gabi::call<u64>(0x022C487C, (s32)(frame + 0x30), callRet1, 0x100311D4); callRet2R4 = gabi::cpu->r[4];
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x9F4) + 0x14), arg0 + 0x9F0, callRet2R4);
        gabi::call<void>(0x022C48D8, (s32)(frame + 0x50), gabi::load<s32>(arg0 + 0x9F0));
        gabi::store<s32>((frame + 0x10), gabi::load<s32>(temp_r30 + 0x9F0)); gabi::store<s32>((frame + 0x14), gabi::load<s32>(temp_r30 + 0x9F4));
        temp_r30_2 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x30));
        callRet3 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x50));
        temp_ret = gabi::call<s32>(0x0211BCFC, gabi::load<s32>(0x100B5F3Cu), temp_r30_2, (s32)(frame + 0x10), callRet3, 0, 0x10, 0); temp_retR4 = gabi::cpu->r[4];
        temp_r3 = temp_ret; temp_r4 = temp_retR4;
        gabi::store<s32>(arg0 + 0x9C0, temp_r3);
        gabi::store<u32>(temp_r28 + 4, temp_r4);
        gabi::call<void>(0x02011918, (s32)(frame + 0x50), 1, 0);
        gabi::call<void>(0x02011918, (s32)(frame + 0x30), 1, 0);
        if ((gabi::load<s32>(arg0 + 0x9C0) | gabi::load<u32>(temp_r28 + 4)) != 0 && gabi::call<s32>(0x02414A40, temp_r28) != 0) {
            temp_r30_3 = gabi::call<s32>(0x02414A40, temp_r28);
            gabi::call<void>(0x02256440, (s32)(frame + 0x20), arg0, 1, 0);
            temp_r7 = gabi::load<u32>(temp_r30_3 + 0x6C);
            gabi::store<s32>(temp_r7, gabi::load<s32>((frame + 0x20))); gabi::store<s32>(temp_r7 + 4, gabi::load<s32>((frame + 0x24)));
            gabi::store<s32>((frame + 0x18), gabi::load<s32>(arg0 + 0x9C0)); gabi::store<u32>((frame + 0x1C), gabi::load<u32>(temp_r28 + 4));
            gabi::call<void>(0x0211D010, gabi::load<s32>(0x100B5F3Cu), (s32)(frame + 0x18));
        }
        gabi::call<void>(0x022C120C, gabi::load<s32>(0x100B4EF4u), 9, arg0, 0);
    }
}

VERIFY(0x022C494C, func_022C494C);
