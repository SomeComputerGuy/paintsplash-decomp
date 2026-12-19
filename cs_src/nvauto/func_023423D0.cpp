#include "paintsplash.h"
#include "Class_0234204C.h"

struct Stack8_023423D0 {
    u8 mBytes[0x4];
};

struct StackC_023423D0 {
    u8 mBytes[0x4];
};

struct Stack10_023423D0 {
    u8 mBytes[0x4];
};

struct Stack14_023423D0 {
    u8 mBytes[0x8];
};

static void func_023423D0(Class_0234204C* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x023423D0, void, arg0, arg1, arg2, arg3);
    gabi::Local<Stack8_023423D0> sp8;
    gabi::Local<StackC_023423D0> spC;
    gabi::Local<Stack10_023423D0> sp10;
    gabi::Local<Stack14_023423D0> sp14;
    s32 temp_r3;

    if (arg1 == 0) {
        gabi::call<s32>(0x0234204C, gabi::ea(arg0), 0x10039208);
        return;
    }
    temp_r3 = (s32)arg0->field_0x4.get();
    if (temp_r3 == 0) {
        gabi::store<f32>(arg2, gabi::load<f32>(arg3));
        gabi::store<f32>(arg2 + 4, gabi::load<f32>(arg3 + 4));
        gabi::store<f32>(arg2 + 8, gabi::load<f32>(arg3 + 8));
        gabi::store<f32>(arg2 + 0xC, gabi::load<f32>(arg3 + 0xC));
        return;
    }
    gabi::call<s32>(0x02748F40, temp_r3, 0x10039208);
    gabi::store<f32>(arg2 + 0xC, gabi::load<f32>(gabi::ea(sp14.get())));
    gabi::store<f32>(arg2 + 4, gabi::load<f32>(gabi::ea(spC.get())));
    gabi::store<f32>(arg2, gabi::load<f32>(gabi::ea(sp8.get())));
    gabi::store<f32>(arg2 + 8, gabi::load<f32>(gabi::ea(sp10.get())));
}

VERIFY(0x023423D0, func_023423D0);
