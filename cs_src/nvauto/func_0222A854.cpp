#include "paintsplash.h"
#include "Class_0222A854.h"
#include "g_globals.h"

struct Stack8_0222A854 {
    u8 mBytes[0x4];
};

static void func_0222A854(Class_0222A854* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0222A854, void, arg0, arg1);
    gabi::Local<Stack8_0222A854> sp8;
    s32 temp_r12;
    s32 temp_r29;

    temp_r29 = (s32)arg0->field_0x18.get();
    gabi::store<s32>(gabi::ea(arg0) + 0x18, temp_r29 + 1);
    gabi::store<s32>(arg1 + 0x78, gabi::ea(arg0));
    gabi::store<s16>(arg1 + 0x86, (s16)temp_r29);
    if ((s32)arg0->field_0x2C.get() == 0) {
        gabi::call<s32>(0x0222A7CC, gabi::ea(arg0), gabi::load<s32>(arg1 + 0x88));
    }
    gabi::store<s32>(gabi::ea(arg0) + temp_r29 * 4 + 0x1C, arg1);
    temp_r12 = (s32)g_100B5F28.get() + 0x30 + (s32)arg0->field_0xC.get() * 0xE8;
    gabi::store<s32>(gabi::ea(sp8.get()), temp_r12 + 0xD0);
    gabi::call<s32>(0x026965E0, temp_r12 + 0xCC, (s32)gabi::ea(sp8.get()), arg1 + 0x70);
}

VERIFY(0x0222A854, func_0222A854);
