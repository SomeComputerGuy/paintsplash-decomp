#include "paintsplash.h"
#include "Class_026978E4.h"
#include "g_globals.h"

struct Frame_026978E4 {
    u8 sp8[0x68];
};

static void func_026978E4(Class_026978E4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026978E4, void, arg0, arg1);
    gabi::Local<Frame_026978E4> frame;

    if ((s32)g_10169680.get() == 0) {
        gabi::store<u8>(0x10169680u, 1u);
        gabi::call<void>(0xC00046C0, (s32)0x10169654u, arg1);
    }
    if (arg1 != 0) {
        arg0->field_0x58 = (s32)(arg1);
    }
    gabi::call<void>(0x026978BC, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(arg0) + 0x14, 5); gabi::store<s32>(gabi::ea(arg0) + 0x24, 0); gabi::store<s32>(gabi::ea(arg0) + 0x20, 3); gabi::store<s32>(gabi::ea(arg0) + 8, 0); gabi::store<s32>(gabi::ea(arg0) + 0x40, 1); gabi::store<s32>(gabi::ea(arg0) + 0x1C, 5); gabi::store<s32>(gabi::ea(arg0) + 0x54, 0); gabi::store<s32>(gabi::ea(arg0) + 0x48, 2); gabi::store<s32>(gabi::ea(arg0) + 0xC, 0); gabi::store<s32>(gabi::ea(arg0) + 0x38, 0); gabi::store<s32>(gabi::ea(arg0) + 0x28, 0); gabi::store<s32>(gabi::ea(arg0) + 0x4C, 0); gabi::store<s32>(gabi::ea(arg0) + 0x18, 4); gabi::store<s32>(gabi::ea(arg0) + 4, 3); gabi::store<s32>(gabi::ea(arg0) + 0x50, 0); gabi::store<s32>(gabi::ea(arg0) + 0x2C, 0); gabi::store<s32>(gabi::ea(arg0) + 0x10, 4); gabi::store<s32>(gabi::ea(arg0) + 0x30, 7); gabi::store<s32>(gabi::ea(arg0) + 0x3C, 0); gabi::store<s32>(gabi::ea(arg0) + 0x44, 2);
    arg0->field_0x34 = g_1009E7B4.get();
    gabi::call<void>(0x02697A0C, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x02697AEC, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x026978D0, gabi::ea(arg0));
}

VERIFY(0x026978E4, func_026978E4);
