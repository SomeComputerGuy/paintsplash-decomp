#include "paintsplash.h"
#include "Class_02601CB0.h"
#include "g_globals.h"

static void func_02601FE4(Class_02601CB0* arg0)
{
    PAINTSPLASH_FUNC(0x02601FE4, void, arg0);
    if ((s32)arg0->field_0x5C4.get() == 0) {
        arg0->field_0x0 = (s32)(gabi::call<s32>(0x0262E8A4, (s32)g_100B5F74.get(), 0x1008D018, 0));
        gabi::call<s32>(0x0260AC94, gabi::ea(arg0) + 8);
        gabi::call<s32>(0x026099F0, gabi::ea(arg0) + 0x340);
        gabi::call<s32>(0x02601400, gabi::ea(arg0) + 0x388);
        gabi::store<s32>(gabi::ea(arg0) + 0x5C0, 0);
        gabi::store<u8>(gabi::ea(arg0) + 0x5C4, 1u);
    }
}

VERIFY(0x02601FE4, func_02601FE4);
