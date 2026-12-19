#include "paintsplash.h"
#include "Class_0222F034.h"

struct Stack8_0222EF94 {
    u8 mBytes[0x38];
};

static void func_0222EF94(Class_0222F034* arg0)
{
    PAINTSPLASH_FUNC(0x0222EF94, void, arg0);
    gabi::Local<Stack8_0222EF94> sp8;
    s32 temp_r3;

    if (gabi::call<s32>(0x021F05B4, (s32)arg0->field_0x8.get()) == 0 && gabi::call<s32>(0x021F05C4, (s32)arg0->field_0x8.get()) != 0) {
        temp_r3 = gabi::call<s32>(0x026B49B8, 0, gabi::call<s32>(0x0222EE98, (s32)gabi::ea(sp8.get()), gabi::ea(arg0) + 0xC, gabi::ea(arg0)));
        gabi::store<s32>(gabi::ea(arg0) + 0x24, temp_r3);
        gabi::call<s32>(0x026B8700, temp_r3, 1, 0x0222A5F8);
        gabi::call<s32>(0x026B8700, temp_r3, 2, 0x0222A634);
        gabi::call<s32>(0x0222A7BC, (s32)arg0->field_0x24.get());
    }
}

VERIFY(0x0222EF94, func_0222EF94);
