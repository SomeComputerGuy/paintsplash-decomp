#include "paintsplash.h"

struct Frame_026666C0 {
    u8 sp8[0xC];
};

static void func_026666C0(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026666C0, void, arg0, farg0);
    gabi::Local<Frame_026666C0> frame;
    f32 temp_f0;
    f32 temp_f13;
    u32 var_r31;
    u32 var_r31_3;
    s32 var_r30_3;
    u32 var_r30;
    u32 var_r30_2;
    u32 var_r31_2;
    u32 temp_r3;

    gabi::call<void>(0x0264FD78, gabi::load<s32>(arg0 + 0xC), farg0);
    var_r31 = (u32)(arg0 + 0xAC); var_r30 = 0x28u;
    do {
        var_r31 += 4;
        gabi::call<void>(0x026730F4, gabi::load<s32>(var_r31));
        var_r30 -= 1;
    } while (var_r30 != 0);
    var_r31_2 = (u32)(arg0 + 0xC); var_r30_2 = 0x28u;
    do {
        var_r31_2 += 4;
        temp_r3 = gabi::load<u32>(var_r31_2);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x34) + 0x14), temp_r3, farg0);
        var_r30_2 -= 1;
    } while (var_r30_2 != 0);
    var_r30_3 = 0;
    if (gabi::load<s32>(arg0 + 0x350) > 0) {
        var_r31_3 = (u32)(arg0 + 0x14C);
        do {
            var_r31_3 += 4;
            gabi::call<void>(0x02674F58, gabi::load<s32>(var_r31_3));
            var_r30_3 += 1;
        } while (var_r30_3 < gabi::load<s32>(arg0 + 0x350));
    }
    temp_f0 = gabi::fadds_ppc(farg0, gabi::load<f32>(0x10095334u)); temp_f13 = gabi::load<f32>(0x10095338u);
    if (temp_f0 < temp_f13) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(temp_f0));
        gabi::store<s32>(arg0 + 4, gabi::load<s32>(arg0 + 4) + gabi::load<s32>(gabi::ea(frame.get()->sp8)));
        return;
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fsubs_ppc(temp_f0, temp_f13)));
    gabi::store<s32>(arg0 + 4, (s32)(gabi::load<s32>(arg0 + 4) + (gabi::load<s32>(gabi::ea(frame.get()->sp8)) + 0x80000000u)));
}

VERIFY(0x026666C0, func_026666C0);
