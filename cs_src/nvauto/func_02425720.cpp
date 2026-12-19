#include "paintsplash.h"
#include "Class_02425720.h"
#include "g_globals.h"

struct Stack8_02425720 {
    u8 mBytes[0x4];
};

struct StackC_02425720 {
    u8 mBytes[0x4];
};

struct Stack10_02425720 {
    u8 mBytes[0x4];
};

struct Stack14_02425720 {
    u8 mBytes[0x4];
};

struct Stack18_02425720 {
    u8 mBytes[0x4];
};

struct Stack1C_02425720 {
    u8 mBytes[0xC];
};

static void func_02425720(Class_02425720* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02425720, void, arg0, arg1, farg0);
    gabi::Local<Stack8_02425720> sp8;
    gabi::Local<StackC_02425720> spC;
    gabi::Local<Stack10_02425720> sp10;
    gabi::Local<Stack14_02425720> sp14;
    gabi::Local<Stack18_02425720> sp18;
    gabi::Local<Stack1C_02425720> sp1C;
    f32 temp_f0;

    temp_f0 = g_100464D4.get();
    if (arg1 > 0) {
        if (arg0->field_0x28_f32.get() != farg0) {
            gabi::store<s32>(gabi::ea(arg0) + 0x30, 4);
            gabi::store<f32>(gabi::ea(arg0) + 0x1C, temp_f0);
            gabi::store<f32>(gabi::ea(arg0) + 0x20, (f32)(f64)arg1);
            gabi::store<f32>(gabi::ea(arg0) + 0x24, arg0->field_0x2C_f32.get());
            gabi::store<f32>(gabi::ea(arg0) + 0x28, farg0);
        }
    } else {
        gabi::store<f32>(gabi::ea(sp14.get()), farg0);
        gabi::store<s32>(gabi::ea(sp1C.get()), 4);
        gabi::store<f32>(gabi::ea(sp10.get()), farg0);
        gabi::store<f32>(gabi::ea(sp8.get()), temp_f0);
        gabi::store<f32>(gabi::ea(sp18.get()), farg0);
        gabi::store<f32>(gabi::ea(spC.get()), temp_f0);
        gabi::store<f32>(gabi::ea(arg0) + 0x1C, gabi::load<f32>(gabi::ea(sp8.get())));
        gabi::store<f32>(gabi::ea(arg0) + 0x20, gabi::load<f32>(gabi::ea(spC.get())));
        gabi::store<f32>(gabi::ea(arg0) + 0x24, gabi::load<f32>(gabi::ea(sp10.get())));
        gabi::store<f32>(gabi::ea(arg0) + 0x28, gabi::load<f32>(gabi::ea(sp14.get())));
        gabi::store<f32>(gabi::ea(arg0) + 0x2C, gabi::load<f32>(gabi::ea(sp18.get())));
        gabi::store<s32>(gabi::ea(arg0) + 0x30, gabi::load<s32>(gabi::ea(sp1C.get())));
    }
}

VERIFY(0x02425720, func_02425720);
