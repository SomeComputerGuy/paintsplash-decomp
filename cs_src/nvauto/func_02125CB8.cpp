#include "paintsplash.h"
#include "Class_021250F8.h"
#include "g_globals.h"

static void func_02125CB8(Class_021250F8* arg0)
{
    PAINTSPLASH_FUNC(0x02125CB8, void, arg0);
    u32 temp_r11;

    if ((s32)arg0->field_0x9.get() != 0) {
        temp_r11 = arg0->field_0x14.get();
        if ((s32)gabi::load<u8>(temp_r11 + 0x36) == 0) {
            gabi::call<void>(0x022302F0, (s32)g_100B5F28.get());
            gabi::call<void>(0x0237A8FC, (s32)arg0->field_0x1C.get());
            gabi::store<s32>(arg0->field_0x24.get() + 0x180, 0);
            gabi::call<void>(0x023854BC, (s32)g_100B5EC8.get(), (s32)arg0->field_0x24.get());
            gabi::call<void>(0x02385428, (s32)g_100B5EC8.get(), (s32)arg0->field_0x1C.get());
            gabi::store<s32>(arg0->field_0x354.get() + 0x180, 0);
            gabi::call<void>(0x023854BC, (s32)g_100B5EC8.get(), (s32)arg0->field_0x354.get());
            gabi::call<void>(0x02385428, (s32)g_100B5EC8.get(), (s32)arg0->field_0x34C.get());
            gabi::store<s32>(arg0->field_0x684.get() + 0x180, 0);
            gabi::call<void>(0x023854BC, (s32)g_100B5EC8.get(), (s32)arg0->field_0x684.get());
            gabi::call<void>(0x02385428, (s32)g_100B5EC8.get(), (s32)arg0->field_0x67C.get());
            gabi::store<s32>(arg0->field_0x9B4.get() + 0x180, 0);
            gabi::call<void>(0x023854BC, (s32)g_100B5EC8.get(), (s32)arg0->field_0x9B4.get());
            gabi::call<void>(0x02385428, (s32)g_100B5EC8.get(), (s32)arg0->field_0x9AC.get());
            gabi::store<s8>(gabi::ea(arg0) + 0xD0A, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0xCF8, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0xD09, (s8)0);
            arg0->field_0xD0C = g_10016B70.get();
            return;
        }
        if ((s32)gabi::load<u8>(temp_r11 + 0x36) != 0 && (s32)gabi::load<u8>(temp_r11 + 0x37) == 0) {
            gabi::call<void>(0x0235D460, gabi::load<s32>(arg0->field_0x24.get() + 0x1BC), 2);
        }
        gabi::store<s32>(gabi::ea(arg0) + 0x67C, (s32)arg0->field_0xCE8.get());
        gabi::store<u32>(gabi::ea(arg0) + 0x24, arg0->field_0xCDC.get());
        gabi::store<u32>(gabi::ea(arg0) + 0x684, arg0->field_0xCEC.get());
        gabi::store<s32>(gabi::ea(arg0) + 0x34C, (s32)arg0->field_0xCE0.get());
        gabi::store<s32>(gabi::ea(arg0) + 0x1C, (s32)arg0->field_0xCD8.get());
        gabi::store<u32>(gabi::ea(arg0) + 0x354, arg0->field_0xCE4.get());
        gabi::store<s32>(arg0->field_0x9B4.get() + 0x180, 0);
        gabi::call<void>(0x023854BC, (s32)g_100B5EC8.get(), (s32)arg0->field_0x9B4.get());
        gabi::call<void>(0x02385428, (s32)g_100B5EC8.get(), (s32)arg0->field_0x9AC.get());
        gabi::store<s8>(gabi::ea(arg0) + 0xD0A, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0xCF8, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0xD09, (s8)0);
        arg0->field_0xD0C = g_10016B70.get();
    }
}

VERIFY(0x02125CB8, func_02125CB8);
