#include "paintsplash.h"
#include "Class_02314E1C.h"
#include "g_globals.h"

struct Frame_02314E1C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static s32 func_02314E1C(Class_02314E1C* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02314E1C, s32, arg0, arg1, farg0);
    gabi::Local<Frame_02314E1C> frame;
    f32 temp_f0;
    s32 callRet0;

    gabi::store<f32>(gabi::ea(frame.get()->sp8), arg0->field_0x0.get()); temp_f0 = g_10036EC0.get(); gabi::store<f32>(gabi::ea(frame.get()->sp10), arg0->field_0x8.get()); gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(arg1));
    gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::fadds_ppc(gabi::load<f32>(arg1 + 4), temp_f0)); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::fadds_ppc(arg0->field_0x4.get(), temp_f0)); gabi::store<f32>(gabi::ea(frame.get()->sp1C), gabi::load<f32>(arg1 + 8));
    callRet0 = gabi::call<s32>(0x02314DB8, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp14));
    if (callRet0 != 0 || (gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::fadds_ppc(arg0->field_0x4.get(), farg0)), gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::fadds_ppc(gabi::load<f32>(arg1 + 4), farg0)), gabi::call<s32>(0x02314DB8, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp14)) == 0 == 0)) {
        return 1;
    }
    return 0;
}

VERIFY(0x02314E1C, func_02314E1C);
