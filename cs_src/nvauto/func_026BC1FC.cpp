#include "paintsplash.h"

struct Frame_026BC1FC {
    u8 sp8[0x4];
};

static void func_026BC1FC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026BC1FC, void, arg0, arg1);
    gabi::Local<Frame_026BC1FC> frame;
    u32 var_r9;
    u32 temp_r12;
    s32 temp_r4;
    u32 temp_r10;
    u32 temp_r10_2;
    u32 temp_r8;

    temp_r12 = gabi::load<u32>(arg0 + 0x124);
    if (temp_r12 != 0u) {
        temp_r4 = gabi::load<s32>(temp_r12);
        if (temp_r4 != 0) {
            gabi::call<void>(0x026B4CC8, gabi::load<s32>(0x100B64A0u), temp_r4, arg1);
        }
    }
    temp_r8 = gabi::load<u32>(arg0 + 0x130);
    if (gabi::load<s32>(arg0 + 0x134) == 2) {
        gabi::store<s32>(temp_r8 + 0x14, gabi::load<s32>(temp_r8 + 0x14) - 1);
        temp_r10 = gabi::load<u32>(arg0 + 0x128);
        if (temp_r10 == 0u || gabi::load<u32>(arg0 + 0x12C) == 0u) {
            if (gabi::load<u32>(temp_r8 + 0x148) == (u32)arg0) {
                gabi::store<u32>(temp_r8 + 0x148, gabi::load<u32>(arg0 + 0x12C));
                if (gabi::load<u32>(arg0 + 0x12C) == 0u) {
                    gabi::store<u32>(temp_r8 + 0x150, 0u);
                    gabi::call<void>(0x026B8778, gabi::load<s32>(0x100B64A0u), (s32)gabi::load<u32>(arg0 + 0x130));
                    var_r9 = gabi::cpu->r[3];
                    if (var_r9 != 0u) {
                        goto block_30;
                    }
                } else {
                    goto block_20;
                }
            } else if (gabi::load<u32>(temp_r8 + 0x150) == (u32)arg0) {
                gabi::store<u32>(temp_r8 + 0x150, temp_r10);
                if (gabi::load<u32>(arg0 + 0x128) == 0u) {
                    gabi::store<u32>(temp_r8 + 0x148, 0u);
                    gabi::call<void>(0x026B8778, gabi::load<s32>(0x100B64A0u), (s32)gabi::load<u32>(arg0 + 0x130));
                    var_r9 = gabi::cpu->r[3];
                    if (var_r9 != 0u) {
                        goto block_30;
                    }
                } else {
                    goto block_26;
                }
            } else {
                goto block_29;
            }
        } else {
            goto block_16;
        }
    } else {
        gabi::store<s32>(temp_r8 + 0x10, gabi::load<s32>(temp_r8 + 0x10) - 1);
        temp_r10_2 = gabi::load<u32>(arg0 + 0x128);
        if (temp_r10_2 != 0u && gabi::load<u32>(arg0 + 0x12C) != 0u) {
block_16:
            gabi::store<u32>(gabi::load<u32>(arg0 + 0x128) + 0x12C, gabi::load<u32>(arg0 + 0x12C));
            gabi::store<u32>(gabi::load<u32>(arg0 + 0x12C) + 0x128, gabi::load<u32>(arg0 + 0x128));
            gabi::call<void>(0x026B8778, gabi::load<s32>(0x100B64A0u), (s32)gabi::load<u32>(arg0 + 0x130));
            var_r9 = gabi::cpu->r[3];
            if (var_r9 != 0u) {
                goto block_30;
            }
        } else if (gabi::load<u32>(temp_r8 + 0x144) == (u32)arg0) {
            gabi::store<u32>(temp_r8 + 0x144, gabi::load<u32>(arg0 + 0x12C));
            if (gabi::load<u32>(arg0 + 0x12C) != 0u) {
block_20:
                gabi::store<u32>(gabi::load<u32>(arg0 + 0x12C) + 0x128, gabi::load<u32>(arg0 + 0x128));
                gabi::call<void>(0x026B8778, gabi::load<s32>(0x100B64A0u), (s32)gabi::load<u32>(arg0 + 0x130));
                var_r9 = gabi::cpu->r[3];
                if (var_r9 != 0u) {
                    goto block_30;
                }
            } else {
                gabi::store<u32>(temp_r8 + 0x14C, 0u);
                gabi::call<void>(0x026B8778, gabi::load<s32>(0x100B64A0u), (s32)gabi::load<u32>(arg0 + 0x130));
                var_r9 = gabi::cpu->r[3];
                if (var_r9 != 0u) {
                    goto block_30;
                }
            }
        } else if (gabi::load<u32>(temp_r8 + 0x14C) == (u32)arg0) {
            gabi::store<u32>(temp_r8 + 0x14C, temp_r10_2);
            if (gabi::load<u32>(arg0 + 0x128) != 0u) {
block_26:
                gabi::store<u32>(gabi::load<u32>(arg0 + 0x128) + 0x12C, gabi::load<u32>(arg0 + 0x12C));
                gabi::call<void>(0x026B8778, gabi::load<s32>(0x100B64A0u), (s32)gabi::load<u32>(arg0 + 0x130));
                var_r9 = gabi::cpu->r[3];
                if (var_r9 != 0u) {
                    goto block_30;
                }
            } else {
                gabi::store<u32>(temp_r8 + 0x144, 0u);
                goto block_29;
            }
        } else {
block_29:
            gabi::call<void>(0x026B8778, gabi::load<s32>(0x100B64A0u), (s32)gabi::load<u32>(arg0 + 0x130));
            var_r9 = gabi::cpu->r[3];
            if (var_r9 != 0u) {
block_30:
                gabi::store<s32>(gabi::ea(frame.get()->sp8), arg0);
                gabi::call_ptr<void>(var_r9, gabi::ea(frame.get()->sp8));
            }
        }
    }
    gabi::store<s32>(arg0 + 0x110, 0); gabi::store<s32>(arg0 + 0xC, 0);
}

VERIFY(0x026BC1FC, func_026BC1FC);
