#include "paintsplash.h"
#include "Class_10020A20.h"
#include "g_globals.h"

struct Frame_021A75E4 {
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_021A75E4(Class_10020A20* arg0)
{
    PAINTSPLASH_FUNC(0x021A75E4, void, arg0);
    gabi::Local<Frame_021A75E4> frame;
    f32 temp_f3;
    s32 temp_ret;
    s32 var_r10;
    s32 var_r3;
    u32 spC;
    s32 sp8;
    s32 callRet0;
    u32 temp_retR4;

    temp_ret = gabi::call<s32>(0x025C2CD0, (s32)g_100B5F2C.get(), 0x100209FC); temp_retR4 = gabi::cpu->r[4];
    sp8 = temp_ret; spC = temp_retR4;
    gabi::store<s32>(gabi::ea(frame.get()->sp10), sp8); gabi::store<u32>(gabi::ea(frame.get()->sp14), spC);
    callRet0 = gabi::call<s32>(0x02216C0C, 0x10020A00);
    gabi::call<void>(0x025A3CD8, (s32)gabi::ea(frame.get()->sp10), g_1002049C.get(), gabi::load<f32>(callRet0 + 4));
    gabi::call<void>(0x02631A74, gabi::ea(arg0) + 0x270);
    var_r10 = 0xA; var_r3 = gabi::ea(arg0) + 0x3E0;
    do {
        gabi::call<void>(0x021A2CA0, var_r3);
        var_r10 -= 1;
        var_r3 += 0xB8;
    } while (var_r10 != 0);
    gabi::call<void>(0x021A2C84, gabi::ea(arg0) + 0xFF0);
    gabi::call<void>(0x021A6E04, gabi::ea(arg0) + 0xFF8);
    temp_f3 = g_100209F8.get();
    gabi::store<s8>(gabi::load<u32>(arg0->field_0x260.get() + 0x178) + 0x1D, (s8)0);
    gabi::store<s8>(gabi::load<u32>(arg0->field_0x268.get() + 0x178) + 0x1D, (s8)1);
    gabi::call<void>(0x0260181C, (s32)g_100B5F78.get() + 0x388, temp_f3, g_100204C0.get(), temp_f3, g_100204BC.get(), g_100208F8.get());
    gabi::call<void>(0x02600CE8, (s32)g_100B5F78.get() + 0x388);
    gabi::call<void>(0x0217B998, gabi::ea(arg0), 1);
}

VERIFY(0x021A75E4, func_021A75E4);
