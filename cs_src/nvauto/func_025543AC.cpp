#include "paintsplash.h"

struct Frame_025543AC {
    u8 sp8[0x10];
    u8 sp18[0x20];
};

static void func_025543AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025543AC, void, arg0);
    gabi::Local<Frame_025543AC> frame;
    u32 temp_r3;
    u32 temp_r30;
    u32 var_r31;
    u32 var_r4;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    callRet0 = gabi::call<s32>(0x0211E564, arg0);
    gabi::call<void>(0x022CB818, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(0x100B5EF8u), callRet0);
    callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    if (callRet1 == 0) {
        callRet2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet2 + 0x14, 1);
        return;
    }
    callRet3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    temp_r30 = gabi::load<u32>(callRet3);
    callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet4 + 0x14, 1);
    if (temp_r30 != 0u) {
        var_r4 = temp_r30 + 0x259;
        if ((s32)gabi::load<u8>(temp_r30 + 0x259) == 0) {
            temp_r3 = gabi::call<u32>(0x022CB5E8, (s32)temp_r30);
            if (temp_r3 != 1) {
                if (temp_r3 != 2) {
                    if (temp_r3 != 4) {
                        if (temp_r3 >= 6) {
                            if (temp_r3 > 0xA) {
                                gabi::call<void>(0x0211E278, (s32)gabi::ea(frame.get()->sp18), 0x10077D90);
                                var_r31 = 0u;
                                if ((s32)gabi::load<u8>(temp_r30) != 0) {
                                    goto block_21;
                                }
                            } else {
                                gabi::call<void>(0x0211E278, (s32)gabi::ea(frame.get()->sp18), gabi::load<s32>(0x10077F90 + temp_r3 * 4));
                                var_r31 = 0u;
                                if ((s32)gabi::load<u8>(temp_r30) != 0) {
                                    goto block_21;
                                }
                            }
                        } else {
                            var_r4 = 0x10077D90u;
                            goto block_20;
                        }
                    } else {
                        gabi::call<void>(0x0211E278, (s32)gabi::ea(frame.get()->sp18), 0x10077D78);
                        var_r31 = 0u;
                        if ((s32)gabi::load<u8>(temp_r30) != 0) {
                            goto block_21;
                        }
                    }
                } else {
                    gabi::call<void>(0x0211E278, (s32)gabi::ea(frame.get()->sp18), 0x10077D60);
                    var_r31 = 0u;
                    if ((s32)gabi::load<u8>(temp_r30) != 0) {
                        goto block_21;
                    }
                }
            } else {
                gabi::call<void>(0x0211E278, (s32)gabi::ea(frame.get()->sp18), 0x10077CA4);
                var_r31 = 0u;
                if ((s32)gabi::load<u8>(temp_r30) != 0) {
                    goto block_21;
                }
            }
        } else {
block_20:
            gabi::call<void>(0x0211E278, (s32)gabi::ea(frame.get()->sp18), (s32)var_r4);
            var_r31 = 0u;
            if ((s32)gabi::load<u8>(temp_r30) != 0) {
block_21:
                var_r31 = temp_r30;
            }
        }
        callRet5 = gabi::call<s32>(0x0211E564, (s32)gabi::ea(frame.get()->sp18));
        gabi::call<void>(0x0224563C, gabi::load<s32>(0x100B5F1Cu), (s32)var_r31, callRet5);
        gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp18), 1, 0);
    }
}

VERIFY(0x025543AC, func_025543AC);
