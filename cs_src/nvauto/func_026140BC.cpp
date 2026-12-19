#include "paintsplash.h"
#include "Class_026140BC.h"

struct Frame_026140BC {
    u8 sp8[0x20];
};

static void func_026140BC(Class_026140BC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026140BC, void, arg0, arg1);
    gabi::Local<Frame_026140BC> frame;

    gabi::call<void>(0x02747A1C, (s32)gabi::ea(frame.get()->sp8), 0x20, 0x1008FED8);
    gabi::call<void>(0x026318A8, (s32)arg0->field_0x54.get(), (s32)gabi::ea(frame.get()->sp8));
    arg0->field_0x150 = (s32)((s32)arg0->field_0x150.get() & ~((s32)(arg1 & 0x20 ? 0u : (u32)1 << (arg1 & 0x1F))));
}

VERIFY(0x026140BC, func_026140BC);
