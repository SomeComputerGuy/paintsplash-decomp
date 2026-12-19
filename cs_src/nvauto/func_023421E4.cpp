#include "paintsplash.h"
#include "Class_0234204C.h"

struct Frame_023421E4 {
    u8 sp8[0x4];
};

static void func_023421E4(Class_0234204C* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x023421E4, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_023421E4> frame;
    s32 temp_r3;

    if (arg1 == 0) {
        gabi::call<void>(0x0234204C, gabi::ea(arg0), 0x100391EA);
        return;
    }
    temp_r3 = (s32)arg0->field_0x4.get();
    if (temp_r3 == 0) {
        gabi::store<u16>(arg2, (u16)arg3);
        return;
    }
    gabi::call<void>(0x02748F40, temp_r3, 0x100391EA);
    gabi::store<u16>(arg2, (u16)gabi::load<s32>(gabi::ea(frame.get()->sp8)));
}

VERIFY(0x023421E4, func_023421E4);
