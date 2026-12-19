#include "paintsplash.h"
#include "Class_021C05F4.h"

struct Frame_021C05F4 {
    u8 sp8[0x8];
};

static void func_021C05F4(Class_021C05F4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C05F4, void, arg0, arg1);
    gabi::Local<Frame_021C05F4> frame;
    u32 temp_r3;
    s32 callRet0;

    gabi::call<void>(0x02414A40, gabi::ea(arg0) + 0x2BB8);
    gabi::call<void>(0x02134BE0, (s32)gabi::cpu->r[3]);
    temp_r3 = (u32)gabi::call<s32>(0x02166864, (s32)gabi::cpu->r[3]);
    if ((s32)gabi::load<u8>(temp_r3 + 1) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), 0);
        callRet0 = gabi::call<s32>(0x02137428, (s32)arg0->field_0x2BC8.get(), gabi::ea(arg0), arg1, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x02162E18, (s32)temp_r3, callRet0, 0);
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0) {
            gabi::call<void>(0x021C0448, gabi::ea(arg0), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
        }
    }
}

VERIFY(0x021C05F4, func_021C05F4);
