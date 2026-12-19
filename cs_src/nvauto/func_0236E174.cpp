#include "paintsplash.h"
#include "Class_1003A988.h"
#include "g_globals.h"

static void func_0236E174(Class_1003A988* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0236E174, void, arg0, arg1, arg2);
    f32 temp_f31;
    f32 temp_f31_2;

    gabi::call<void>(0x02342998, arg1, 0x1003A934, 1);
    gabi::call<void>(0x02342274, (s32)gabi::cpu->r[3], arg2, gabi::ea(arg0) + 8, 0);
    gabi::call<void>(0x02342998, arg1, 0x1003A938, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, gabi::ea(arg0) + 0x50, g_1003A8B4.get());
    gabi::call<void>(0x02342998, arg1, 0x1003A940, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, gabi::ea(arg0) + 0x54, g_1003A8B8.get());
    temp_f31 = g_1003A8AC.get();
    gabi::call<void>(0x02342998, arg1, 0x1003A94C, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, gabi::ea(arg0) + 0x7C, temp_f31);
    gabi::call<void>(0x02342998, arg1, 0x1003A958, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, gabi::ea(arg0) + 0x80, temp_f31);
    gabi::call<void>(0x02342998, arg1, 0x1003A968, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, gabi::ea(arg0) + 0x84, temp_f31);
    temp_f31_2 = g_1003A8A8.get();
    gabi::call<void>(0x02342998, arg1, 0x1003A978, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, gabi::ea(arg0) + 0x88, temp_f31_2);
    gabi::store<f32>(gabi::ea(arg0) + 0x58, temp_f31_2);
    gabi::store<s32>(gabi::ea(arg0) + 0x6C, (s32)arg0->field_0x54.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x64, (s32)arg0->field_0x74.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x68, (s32)arg0->field_0x50.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x5C, temp_f31_2);
    gabi::store<s32>(gabi::ea(arg0) + 0x60, (s32)arg0->field_0x70.get());
}

VERIFY(0x0236E174, func_0236E174);
