#include "paintsplash.h"
#include "Class_0267E1F0.h"

static void func_02680B08(Class_0267E1F0* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x02680B08, void, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 temp_r12;
    s32 temp_r12_2;
    s32 temp_r12_3;
    s32 temp_r26;
    s32 var_r31;
    s32 var_r31_2;
    u8 temp_r6;

    var_r31 = 0x1009AF00; temp_r26 = arg4 * 2;
    if (arg2 == 3) {
        gabi::call<void>(0x0267F95C, arg1, arg3, 0x1C0);
        if ((s32)gabi::load<u8>((s32)arg0->field_0x12460.get() + temp_r26 + 1) != 0) {
            var_r31 = 0x1009A600;
        }
        gabi::call<void>(0x0267F2FC, arg5 + 0xFC, arg3 + 0x700, var_r31, var_r31 + 0xFE, arg1 + 0x700, 0x40);
        gabi::call<void>(0x0267F62C, arg5, arg3 + 0x7FC, var_r31 + 0x80, var_r31 + 0x7E, arg1 + 0x800, 0x40);
        gabi::call<void>(0x0267F95C, arg1 + 0x900, arg5 + 0x100, 0x1C0);
        gabi::call<void>(0x0267F9D8, arg3, arg5 + 0x800, 0x200);
        temp_r12 = (s32)arg0->field_0x12460.get();
        gabi::store<u8>(temp_r12 + temp_r26 + 1, gabi::load<u8>(temp_r12 + temp_r26));
        return;
    }
    temp_r6 = gabi::load<u8>((s32)arg0->field_0x12460.get() + temp_r26 + 1);
    if (arg2 == 2) {
        if ((s32)temp_r6 != 0) {
            var_r31 = 0x1009A600;
        }
        gabi::call<void>(0x0267F2FC, arg5 + 0xFC, arg3, var_r31, var_r31 + 0xFE, arg1, 0x40);
        gabi::call<void>(0x0267F62C, arg5, arg3 + 0xFC, var_r31 + 0x80, var_r31 + 0x7E, arg1 + 0x100, 0x40);
        gabi::call<void>(0x0267F9D8, arg3, arg5 + 0x100, 0x40);
        temp_r12_2 = (s32)arg0->field_0x12460.get();
        gabi::store<u8>(temp_r12_2 + temp_r26 + 1, gabi::load<u8>(temp_r12_2 + temp_r26));
        return;
    }
    var_r31_2 = 0x1009A700;
    if ((s32)temp_r6 != 0) {
        var_r31_2 = 0x10099E00;
    }
    gabi::call<void>(0x0267F2FC, arg5 + 0x7FC, arg3, var_r31_2, var_r31_2 + 0x7FE, arg1, 0x200);
    gabi::call<void>(0x0267F62C, arg5, arg3 + 0x7FC, var_r31_2 + 0x400, var_r31_2 + 0x3FE, arg1 + 0x800, 0x200);
    gabi::call<void>(0x0267F9D8, arg3, arg5 + 0x800, 0x200);
    temp_r12_3 = (s32)arg0->field_0x12460.get();
    gabi::store<u8>(temp_r12_3 + temp_r26 + 1, gabi::load<u8>(temp_r12_3 + temp_r26));
}

VERIFY(0x02680B08, func_02680B08);
