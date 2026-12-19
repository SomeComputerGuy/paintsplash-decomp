#include "paintsplash.h"
#include "Class_1003F830.h"
#include "g_globals.h"

static void func_023B8C88(Class_1003F830* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023B8C88, void, arg0, arg1);
    f32 temp_f2;
    f32 temp_f6;
    s32 temp_r28;

    if ((s32)arg0->field_0x28.get() != 0) {
        gabi::call<void>(0x0237CAF8, gabi::load<s32>(arg1 + 0x180));
        temp_r28 = gabi::call<s32>(0x0237CACC, gabi::load<s32>(arg1 + 0x180), 0);
        gabi::call<void>(0x023B8C14, (s32)arg0->field_0x34.get());
        gabi::call<void>(0xC0004FE8, 0xCC, 0, 0, 1);
        gabi::call<void>(0xC0005008, 0, 0, 0);
        gabi::call<void>(0xC0005048, 0, 0, 7, 0, 0, 5, 2, 0);
        gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003F780);
        gabi::call<void>(0xC0005098, gabi::ea(arg0) + 0x38, 0);
        gabi::call<void>(0xC00050A8, temp_r28, 0);
        temp_f2 = g_1003F820.get(); temp_f6 = g_1003F808.get();
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f2, temp_f2, temp_f6, temp_f6, temp_f2, temp_f6);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003F6C0, 0, 1);
        gabi::call<void>(0x02385AEC, (s32)g_100B5EC8.get());
    }
}

VERIFY(0x023B8C88, func_023B8C88);
