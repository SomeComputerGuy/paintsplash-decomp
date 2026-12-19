#include "paintsplash.h"
#include "Class_02424D8C.h"
#include "g_globals.h"

struct Stack8_02424D8C {
    u8 mBytes[0x4];
};

struct StackC_02424D8C {
    u8 mBytes[0x4];
};

struct Stack10_02424D8C {
    u8 mBytes[0x4];
};

struct Stack14_02424D8C {
    u8 mBytes[0x4];
};

struct Stack18_02424D8C {
    u8 mBytes[0x4];
};

struct Stack1C_02424D8C {
    u8 mBytes[0xC];
};

static void func_02424D8C(Class_02424D8C* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02424D8C, void, arg0, arg1, farg0);
    gabi::Local<Stack8_02424D8C> sp8;
    gabi::Local<StackC_02424D8C> spC;
    gabi::Local<Stack10_02424D8C> sp10;
    gabi::Local<Stack14_02424D8C> sp14;
    gabi::Local<Stack18_02424D8C> sp18;
    gabi::Local<Stack1C_02424D8C> sp1C;
    f32 temp_f0;

    temp_f0 = g_100464D4.get();
    if (arg1 > 0) {
        if (arg0->field_0x70_f32.get() != farg0) {
            gabi::store<s32>(gabi::ea(arg0) + 0x78, 4);
            gabi::store<f32>(gabi::ea(arg0) + 0x64, temp_f0);
            gabi::store<f32>(gabi::ea(arg0) + 0x68, (f32)(f64)arg1);
            gabi::store<f32>(gabi::ea(arg0) + 0x6C, arg0->field_0x74_f32.get());
            gabi::store<f32>(gabi::ea(arg0) + 0x70, farg0);
        }
    } else {
        gabi::store<f32>(gabi::ea(sp14.get()), farg0);
        gabi::store<s32>(gabi::ea(sp1C.get()), 4);
        gabi::store<f32>(gabi::ea(sp10.get()), farg0);
        gabi::store<f32>(gabi::ea(sp8.get()), temp_f0);
        gabi::store<f32>(gabi::ea(sp18.get()), farg0);
        gabi::store<f32>(gabi::ea(spC.get()), temp_f0);
        gabi::store<f32>(gabi::ea(arg0) + 0x64, gabi::load<f32>(gabi::ea(sp8.get())));
        gabi::store<f32>(gabi::ea(arg0) + 0x68, gabi::load<f32>(gabi::ea(spC.get())));
        gabi::store<f32>(gabi::ea(arg0) + 0x6C, gabi::load<f32>(gabi::ea(sp10.get())));
        gabi::store<f32>(gabi::ea(arg0) + 0x70, gabi::load<f32>(gabi::ea(sp14.get())));
        gabi::store<f32>(gabi::ea(arg0) + 0x74, gabi::load<f32>(gabi::ea(sp18.get())));
        gabi::store<s32>(gabi::ea(arg0) + 0x78, gabi::load<s32>(gabi::ea(sp1C.get())));
    }
}

VERIFY(0x02424D8C, func_02424D8C);
