#include "paintsplash.h"
#include "Class_02600A08.h"

struct Frame_02600A08 {
    u8 sp10[0x4];
};

static s32 func_02600A08(Class_02600A08* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x02600A08, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_02600A08> frame;
    s32 var_r31;

    var_r31 = 0;
    if ((s32)arg0->field_0x10.get() != 0) {
        var_r31 = gabi::call<s32>(0x02639EEC, gabi::ea(arg0) + 0xC);
        if (var_r31 != 0) {
            var_r31 = gabi::call<s32>(0x026003C8, var_r31, arg1, arg2, arg3, arg4, arg5);
        }
        gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::ea(arg0) + 4);
        gabi::call<void>(0x026965E0, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp10), var_r31 + 0x118);
    }
    if (var_r31 != 0) {
    }
    return var_r31;
}

VERIFY(0x02600A08, func_02600A08);
