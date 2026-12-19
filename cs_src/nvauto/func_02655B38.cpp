#include "paintsplash.h"
#include "Class_02655B38.h"

struct Frame_02655B38 {
    u8 sp8[0x4];
};

static void func_02655B38(Class_02655B38* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02655B38, void, arg0, farg0);
    gabi::Local<Frame_02655B38> frame;
    u32 var_r12;
    f32 temp_f0;
    f32 temp_f13;

    gabi::call<void>(0x026555BC, gabi::ea(arg0), (s32)arg0->field_0x48.get());
    temp_f0 = arg0->field_0x4C.get();
    temp_f13 = gabi::fadds_ppc(temp_f0, farg0);
    gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f13); var_r12 = gabi::ea(frame.get()->sp8);
    if (temp_f13 < temp_f0) {
        var_r12 = (u32)(gabi::ea(arg0) + 0x4C);
    }
    arg0->field_0x4C = gabi::load<f32>(var_r12);
}

VERIFY(0x02655B38, func_02655B38);
