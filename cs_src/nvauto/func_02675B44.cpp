#include "paintsplash.h"
#include "Class_02675BC0.h"
#include "g_globals.h"

static void func_02675B44(Class_02675BC0* arg0)
{
    PAINTSPLASH_FUNC(0x02675B44, void, arg0);
    gabi::call<s32>(0x02230228, (s32)g_100B5F28.get(), 1);
    gabi::call<s32>(0x0237A8FC, (s32)arg0->field_0x4.get());
    gabi::call<s32>(0x02379830, (s32)arg0->field_0x4.get());
    arg0->field_0x4 = 0;
    gabi::call<s32>(0x02374F8C, (s32)arg0->field_0x0.get());
    arg0->field_0x0 = 0;
    gabi::call<s32>(0x02379830, (s32)arg0->field_0xC.get());
    arg0->field_0xC = 0;
    gabi::call<s32>(0x02374F8C, (s32)arg0->field_0x8.get());
    arg0->field_0x8 = 0;
}

VERIFY(0x02675B44, func_02675B44);
