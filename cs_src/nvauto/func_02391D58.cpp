#include "paintsplash.h"
#include "Class_02391D58.h"
#include "g_globals.h"

static void func_02391D58(Class_02391D58* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02391D58, void, arg0, arg1);
    f32 temp_f31;
    f32 temp_f4;
    s32 temp_r26;
    s32 temp_r27;
    s32 temp_r28;
    s32 temp_r29_2;
    s32 temp_r29_3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    u32 temp_r29;
    u32 temp_r29_4;
    u32 temp_r30;
    u32 temp_r3;
    u32 temp_r3_4;

    if ((s32)arg0->field_0x28.get() != 0 && (((temp_r3 = arg0->field_0x8.get()), (temp_r29 = gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x5C))), (temp_r3_2 = gabi::call<s32>(0x02379F64, (s32)temp_r3)), (temp_f31 = g_1003E040.get()), (temp_r29_2 = gabi::load<s32>(temp_r29 + 0x3C)), temp_r3_2 == 0 != 0) || temp_r29_2 != 0 || gabi::load<f32>(temp_r3_2 + 0x64) > temp_f31)) {
        if ((s32)arg0->field_0x54.get() != 0) {
            gabi::call<void>(0xC0005058);
        }
        temp_r3_3 = (s32)arg0->field_0x50.get();
        if (temp_r3_3 != 0) {
            gabi::call<void>(0x02391D34, temp_r3_3, temp_r29_2);
            gabi::call<void>(0x026A56E4, (s32)gabi::cpu->r[3]);
        }
        temp_r26 = gabi::call<s32>(0x0237CACC, gabi::load<s32>(arg1 + 0x180), 1);
        temp_r27 = gabi::call<s32>(0x0237CAE4, gabi::load<s32>(arg1 + 0x180));
        temp_r28 = gabi::call<s32>(0x0237CABC, gabi::load<s32>(arg1 + 0x180));
        temp_r29_3 = gabi::call<s32>(0x0237CAAC, gabi::load<s32>(arg1 + 0x180));
        gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003DFC0);
        gabi::call<void>(0xC0005098, gabi::ea(arg0) + 0x6C, 0);
        gabi::call<void>(0xC0005098, gabi::ea(arg0) + 0x6C, 1);
        gabi::call<void>(0xC0005098, gabi::ea(arg0) + 0x6C, 2);
        gabi::call<void>(0xC0005098, gabi::ea(arg0) + 0x6C, 3);
        gabi::call<void>(0xC0005098, gabi::ea(arg0) + 0x6C, 4);
        gabi::call<void>(0xC0005098, gabi::ea(arg0) + 0x6C, 5);
        gabi::call<void>(0xC0005098, gabi::ea(arg0) + 0x6C, 6);
        gabi::call<void>(0xC0005098, gabi::ea(arg0) + 0x6C, 7);
        gabi::call<void>(0xC00050A8, temp_r26, 0);
        gabi::call<void>(0xC00050A8, temp_r27, 1);
        gabi::call<void>(0xC00050A8, temp_r28, 2);
        gabi::call<void>(0xC00050A8, temp_r29_3, 3);
        gabi::call<void>(0xC00050A8, (s32)arg0->field_0x5C.get(), 4);
        gabi::call<void>(0xC00050A8, (s32)arg0->field_0x60.get(), 5);
        gabi::call<void>(0xC00050A8, (s32)arg0->field_0x64.get(), 6);
        gabi::call<void>(0xC00050A8, (s32)arg0->field_0x68.get(), 7);
        temp_r29_4 = gabi::load<u32>(arg1 + 0x1A4);
        gabi::call<void>(0x026A3518, (s32)temp_r29_4, 7, gabi::load<s32>(temp_r29_4 + 0x18));
        gabi::call<void>(0x026A3554, (s32)temp_r29_4, 7, gabi::load<s32>(temp_r29_4 + 0x18));
        temp_r3_4 = (u32)gabi::call<s32>(0x02379F64, (s32)arg0->field_0x8.get());
        gabi::call<void>(0x026A3518, (s32)temp_r3_4, 8, gabi::load<s32>(temp_r3_4 + 0x18));
        gabi::call<void>(0x026A3554, (s32)temp_r3_4, 8, gabi::load<s32>(temp_r3_4 + 0x18));
        temp_r30 = arg0->field_0x58.get();
        gabi::call<void>(0x026A3518, (s32)temp_r30, 9, gabi::load<s32>(temp_r30 + 0x18));
        gabi::call<void>(0x026A3554, (s32)temp_r30, 9, gabi::load<s32>(temp_r30 + 0x18));
        gabi::call<void>(0xC0004FE8, 0xCC, 0, 0, 1);
        gabi::call<void>(0xC0005008, 0, 0, 0);
        gabi::call<void>(0xC0005048, 0, 0, 7, 0, 0, 5, 2, 0);
        gabi::call<void>(0xC0004FD0, 0, 4, 5, 0, 0, 0, 0, 0);
        gabi::call<void>(0x0237CF98, gabi::load<s32>(arg1 + 0x180));
        temp_f4 = g_1003E0C4.get();
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f31, temp_f31, temp_f4, temp_f4, temp_f31, temp_f4);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003DF40, 0, 1);
        gabi::call<void>(0x02385AEC, (s32)g_100B5EC8.get());
        gabi::call<void>(0x02375A24, arg1);
    }
}

VERIFY(0x02391D58, func_02391D58);
