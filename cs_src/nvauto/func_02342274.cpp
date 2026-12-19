#include "paintsplash.h"
#include "Class_0234204C.h"

struct Frame_02342274 {
    u8 sp8[0x4];
};

static void func_02342274(Class_0234204C* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02342274, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02342274> frame;
    s32 temp_r3;

    if (arg1 == 0) {
        gabi::call<void>(0x0234204C, gabi::ea(arg0), 0x100391ED);
        return;
    }
    temp_r3 = (s32)arg0->field_0x4.get();
    if (temp_r3 == 0) {
        gabi::store<u8>(arg2, (u8)arg3);
        return;
    }
    gabi::call<void>(0x02748F40, temp_r3, 0x100391ED);
    gabi::store<u8>(arg2, (u8)(gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0));
}

VERIFY(0x02342274, func_02342274);
