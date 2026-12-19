#include "paintsplash.h"
#include "Class_0243CB00.h"
#include "g_globals.h"

static void func_0243CB00(Class_0243CB00* arg0)
{
    PAINTSPLASH_FUNC(0x0243CB00, void, arg0);
    s32 temp_r3;

    gabi::call<void>(0xC00052D0);
    gabi::call<void>(0xC00049F8);
    temp_r3 = gabi::call<s32>(0x0243C534, (s32)arg0->field_0x0.get(), 0x100476C4, 8);
    if (temp_r3 != 0 && temp_r3 == -6) {
        gabi::call<void>(0x0243C50C, (s32)arg0->field_0x0.get());
    }
    gabi::call<void>(0x0243C7DC, gabi::load<s32>(g_100B5F60.get()), 0);
    gabi::call<void>(0x021EE400, (s32)arg0->field_0xC.get());
    gabi::call<void>(0x0220C5C0, (s32)arg0->field_0x8.get());
    gabi::call<void>(0x0220D194, (s32)arg0->field_0x8.get());
    gabi::call<void>(0x021EF270, (s32)arg0->field_0x10.get());
}

VERIFY(0x0243CB00, func_0243CB00);
