#include "paintsplash.h"
#include "Class_022F57DC.h"
#include "g_globals.h"

static void func_022F57DC(Class_022F57DC* arg0)
{
    PAINTSPLASH_FUNC(0x022F57DC, void, arg0);
    f32 temp_f1;

    gabi::call<void>(0x022F754C, (s32)arg0->field_0x28.get());
    gabi::call<void>(0xC0004FD0, 0, 4, 5, 0, 1, 1, 0, 0);
    gabi::call<void>(0xC0004FE8, 0xCC, 0xFF, 0, 1);
    gabi::call<void>(0xC0005040, (s32)arg0->field_0x71.get(), (s32)arg0->field_0x70.get(), 3);
    gabi::call<void>(0xC00050C8, 0, 0, 0, 0, 2, 2, 0, 0);
    gabi::call<void>(0xC0004FA0, (s32)arg0->field_0x72.get(), 6, g_10034AF8.get());
    gabi::call<void>(0xC0005080, arg0->field_0x68.get());
    temp_f1 = arg0->field_0x6C.get();
    gabi::call<void>(0xC00050C0, temp_f1, temp_f1);
}

VERIFY(0x022F57DC, func_022F57DC);
