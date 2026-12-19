#include "paintsplash.h"
#include "Class_02416920.h"

static void func_02416868(Class_02416920* arg0)
{
    PAINTSPLASH_FUNC(0x02416868, void, arg0);
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    u32 temp_r3;

    temp_r3 = arg0->mChild0x20.get();
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x234) + 0xC), temp_r3, 3);
        arg0->mChild0x20 = 0u;
    }
    temp_r3_2 = (s32)arg0->field_0x1C.get();
    if (temp_r3_2 != 0) {
        gabi::call<void>(0x024188F0, temp_r3_2, 3);
        arg0->field_0x1C = 0;
    }
    temp_r3_3 = (s32)arg0->field_0x18.get();
    if (temp_r3_3 != 0) {
        gabi::call<void>(0x0242341C, temp_r3_3, 3);
        arg0->field_0x18 = 0;
    }
    temp_r3_4 = (s32)arg0->field_0x14.get();
    if (temp_r3_4 != 0) {
        gabi::call<void>(0x02417BF8, temp_r3_4, 3);
        arg0->field_0x14 = 0;
    }
    gabi::call<void>(0x024167F0, gabi::ea(arg0));
    gabi::call<void>(0x025DDE0C, 0, 8);
    arg0->field_0x10 = (s8)((s8)0);
}

VERIFY(0x02416868, func_02416868);
