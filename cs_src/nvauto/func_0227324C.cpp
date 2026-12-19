#include "paintsplash.h"
#include "Class_0227324C.h"
#include "g_globals.h"

static void func_0227324C(Class_0227324C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0227324C, void, arg0, arg1);
    s32 temp_r3;
    u32 temp_r28;

    if (gabi::ea(arg0) != 0) {
        temp_r3 = (s32)g_100B497C.get();
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02287330, temp_r3, (s32)arg0->field_0xC.get());
            gabi::call<s32>(0x02287330, (s32)g_100B497C.get(), (s32)arg0->field_0x10.get());
            temp_r28 = (u32)(gabi::ea(arg0) + 0x8074);
            gabi::call<s32>(0x02287330, (s32)g_100B497C.get(), gabi::load<s32>(gabi::ea(arg0) + 0x8074));
            gabi::call<s32>(0x02287330, (s32)g_100B497C.get(), gabi::load<s32>(temp_r28 + 4));
            gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
            gabi::store<s32>(gabi::ea(arg0) + 0x10, 0);
            gabi::store<s32>(gabi::ea(arg0) + 0x14, 0);
            gabi::store<s32>(gabi::ea(arg0) + 0x8074, 0);
            gabi::store<s32>(temp_r28 + 4, 0);
        }
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0227324C, func_0227324C);
