#include "paintsplash.h"
#include "Class_021C0564.h"

struct Frame_021C0564 {
    u8 sp8[0x4];
};

static void func_021C0564(Class_021C0564* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x021C0564, void, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_021C0564> frame;
    s32 var_r0;

    var_r0 = arg1; gabi::store<s32>(gabi::ea(frame.get()->sp8), 0);
    if (var_r0 != 0) {
        var_r0 = gabi::call<s32>(0x02137428, (s32)arg0->field_0x2BC8.get(), gabi::ea(arg0), var_r0, (s32)gabi::ea(frame.get()->sp8));
    }
    gabi::call<void>(0x021C0290, gabi::ea(arg0), var_r0, arg2, arg3, arg4, arg5);
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0) {
        gabi::call<void>(0x021C0448, gabi::ea(arg0), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
    }
}

VERIFY(0x021C0564, func_021C0564);
