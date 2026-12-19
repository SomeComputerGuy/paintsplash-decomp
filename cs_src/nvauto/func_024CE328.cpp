#include "paintsplash.h"
#include "Class_024CE328.h"

struct Frame_024CE328 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_024CE328(Class_024CE328* arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x024CE328, void, arg0, farg0, farg1, farg2, farg3);
    gabi::Local<Frame_024CE328> frame;
    f32 var_f28;
    f32 var_f30;
    f32 var_f31;
    s32 callRet0;

    var_f30 = farg0; var_f28 = farg2; var_f31 = farg1;
    gabi::call<void>(0x02414A40, gabi::ea(arg0));
    callRet0 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    if (gabi::load<s32>(callRet0 + 0x3408) == 1) {
        var_f31 = -var_f31; var_f30 = -var_f30; var_f28 = -var_f28;
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
    gabi::call<void>(0x024CD2D4, (s32)gabi::ea(frame.get()->sp8), var_f30, var_f31, var_f28, farg3);
}

VERIFY(0x024CE328, func_024CE328);
