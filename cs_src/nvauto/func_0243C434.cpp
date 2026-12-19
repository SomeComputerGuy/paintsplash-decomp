#include "paintsplash.h"
#include "Class_0243C434.h"

struct Frame_0243C434 {
    u8 sp14[0x4];
    u8 sp18[0x20];
    u8 sp38[0x4];
    u8 sp3C[0x28];
};

static void func_0243C434(Class_0243C434* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0243C434, void, arg0, arg1, arg2);
    gabi::Local<Frame_0243C434> frame;
    u32 var_r10_2;
    u32 var_r12;
    s32 temp_ret;
    s32 var_ctr;
    s32 var_ctr_2;
    u32 var_r10;
    u32 temp_r31;
    s32 sp10;
    u32 temp_retR4;

    var_r12 = (u32)(arg1 - 4);
    if (arg2 != 0) {
        var_ctr = 3; var_r10 = gabi::ea(frame.get()->sp14);
        do {
            gabi::store<s32>(var_r10 + 4, gabi::load<s32>(var_r12 + 4));
            gabi::store<s32>(var_r10 + 8, gabi::load<s32>(var_r12 + 8));
            var_r12 += 0xC;
            gabi::store<s32>(var_r10 + 0xC, gabi::load<s32>(var_r12));
            var_r10 += 0xC;
            var_ctr -= 1;
        } while (var_ctr != 0);
        gabi::call<s32>(0x025E27E0, (s32)arg0->field_0xB2C.get(), (s32)gabi::ea(frame.get()->sp18));
        return;
    }
    temp_r31 = (u32)(gabi::ea(arg0) + 0xB20); var_ctr_2 = 3; var_r10_2 = gabi::ea(frame.get()->sp38);
    do {
        gabi::store<s32>(var_r10_2 + 4, gabi::load<s32>(var_r12 + 4));
        gabi::store<s32>(var_r10_2 + 8, gabi::load<s32>(var_r12 + 8));
        var_r12 += 0xC;
        gabi::store<s32>(var_r10_2 + 0xC, gabi::load<s32>(var_r12));
        var_r10_2 += 0xC;
        var_ctr_2 -= 1;
    } while (var_ctr_2 != 0);
    temp_ret = gabi::call<s32>(0x025E27E0, gabi::load<s32>(temp_r31 + 0xC), (s32)gabi::ea(frame.get()->sp3C)); temp_retR4 = gabi::cpu->r[4];
    sp10 = temp_ret; gabi::store<u32>(gabi::ea(frame.get()->sp14), temp_retR4);
    gabi::store<s32>(gabi::ea(arg0) + 0xB20, sp10);
    gabi::store<u32>(temp_r31 + 4, gabi::load<u32>(gabi::ea(frame.get()->sp14)));
}

VERIFY(0x0243C434, func_0243C434);
