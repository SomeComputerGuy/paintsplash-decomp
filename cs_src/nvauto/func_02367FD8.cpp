#include "paintsplash.h"
#include "Class_1003A050.h"
#include "g_globals.h"

static void func_02367FD8(Class_1003A050* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02367FD8, void, arg0, arg1);
    f32 temp_f2;
    f32 temp_f4;
    s32 var_r3;
    u32 temp_r12;

    if ((s32)arg0->field_0x8.get() != 0) {
        temp_r12 = g_100B5F40.get();
        if (temp_r12 != 0u && (s32)gabi::load<u8>(temp_r12 + 0x12) != 0 && (s32)gabi::load<u8>(temp_r12 + 0x15) != 0 && (s32)gabi::load<u8>(gabi::load<u32>(temp_r12 + 0x98) + 9) != 0) {
            gabi::call<void>(0x0237CAF8, gabi::load<s32>(arg1 + 0x180));
            var_r3 = gabi::call<s32>(0x0237CACC, gabi::load<s32>(arg1 + 0x180), 0);
        } else {
            var_r3 = gabi::call<s32>(0x0237CACC, gabi::load<s32>(arg1 + 0x180), 1);
        }
        gabi::call<void>(0x02367F64, (s32)arg0->field_0x3C.get());
        gabi::call<void>(0xC0004FE8, 0xCC, 0, 0, 1);
        gabi::call<void>(0xC0005008, 0, 0, 0);
        gabi::call<void>(0xC0005048, 0, 0, 7, 0, 0, 5, 2, 0);
        gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003B500);
        gabi::call<void>(0xC0005098, gabi::ea(arg0) + 0x40, 0);
        gabi::call<void>(0xC00050A8, var_r3, 0);
        temp_f2 = g_1003A040.get(); temp_f4 = g_1003A028.get();
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f2, temp_f2, temp_f4, temp_f4, temp_f2, temp_f4);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x02385AEC, (s32)g_100B5EC8.get());
    }
}

VERIFY(0x02367FD8, func_02367FD8);
