#include "paintsplash.h"
#include "Class_02305460.h"
#include "g_globals.h"

struct Frame_02305524 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_02305524(Class_02305460* arg0)
{
    PAINTSPLASH_FUNC(0x02305524, void, arg0);
    gabi::Local<Frame_02305524> frame;
    f32 temp_f0;
    s32 callRet0;

    if ((s32)arg0->field_0x0.get() != 0) {
        callRet0 = gabi::call<s32>(0x02379F54, gabi::load<s32>(g_100B5F20.get() + 0xC));
        if ((s32)gabi::load<u8>(gabi::load<u32>(callRet0 + 0x160) + 0x28) != 0) {
            gabi::call<void>(0x022F1668, (s32)arg0->field_0x0.get(), g_10035B24.get(), g_10035B28.get());
        }
        gabi::call<void>(0x022FE61C, (s32)g_100B5F20.get(), (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC));
        temp_f0 = g_10035B2C.get();
        gabi::call<void>(0x022F155C, (s32)arg0->field_0x0.get(), gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp8)), temp_f0), gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->spC)), temp_f0));
    }
}

VERIFY(0x02305524, func_02305524);
