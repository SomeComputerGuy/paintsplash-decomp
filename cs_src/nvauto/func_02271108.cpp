#include "paintsplash.h"
#include "Class_02271108.h"

struct Frame_02271108 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_02271108(Class_02271108* arg0)
{
    PAINTSPLASH_FUNC(0x02271108, void, arg0);
    gabi::Local<Frame_02271108> frame;
    u32 temp_r3;
    u32 temp_r3_2;

    if ((s32)arg0->field_0x184.get() == 0) {
        temp_r3 = arg0->field_0xF0.get();
        temp_r3_2 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x24) + 0xB4), temp_r3);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3_2 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3_2 + 0x9C));
        gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x025A5998, (s32)gabi::cpu->r[3], 0);
    }
}

VERIFY(0x02271108, func_02271108);
