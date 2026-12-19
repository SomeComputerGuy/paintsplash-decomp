#include "paintsplash.h"
#include "Class_026755AC.h"

struct Stack8_026755AC {
    u8 mBytes[0x20];
};

static void func_026755AC(Class_026755AC* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026755AC, void, arg0, arg1, arg2);
    gabi::Local<Stack8_026755AC> sp8;
    u32 temp_r30;
    u32 temp_r30_2;
    u32 temp_r3;

    temp_r30 = (u32)(gabi::ea(arg0) + ((s32)arg0->field_0x1B0.get() << 5));
    temp_r3 = (u32)gabi::call<s32>(0x02675520, (s32)gabi::ea(sp8.get()), arg1, arg2);
    gabi::store<s32>(temp_r30 + 0x130, gabi::load<s32>(temp_r3));
    temp_r30_2 = temp_r30 + 0x130;
    gabi::store<s32>(temp_r30_2 + 4, gabi::load<s32>(temp_r3 + 4));
    gabi::store<s32>(temp_r30_2 + 8, gabi::load<s32>(temp_r3 + 8));
    gabi::store<s32>(temp_r30_2 + 0xC, gabi::load<s32>(temp_r3 + 0xC));
    gabi::store<s32>(temp_r30_2 + 0x10, gabi::load<s32>(temp_r3 + 0x10));
    gabi::store<s32>(temp_r30_2 + 0x14, gabi::load<s32>(temp_r3 + 0x14));
    gabi::store<s32>(temp_r30_2 + 0x18, gabi::load<s32>(temp_r3 + 0x18));
    gabi::store<s32>(temp_r30_2 + 0x1C, gabi::load<s32>(temp_r3 + 0x1C));
    arg0->field_0x1B0 = (s32)((s32)arg0->field_0x1B0.get() + 1);
}

VERIFY(0x026755AC, func_026755AC);
