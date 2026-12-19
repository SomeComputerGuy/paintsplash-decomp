#include "paintsplash.h"
#include "Class_02601CB0.h"
#include "g_globals.h"

static void func_02602064(Class_02601CB0* arg0)
{
    PAINTSPLASH_FUNC(0x02602064, void, arg0);
    if ((s32)arg0->field_0x5C4.get() != 0) {
        gabi::call<s32>(0x02609E34, gabi::ea(arg0) + 8);
        gabi::call<s32>(0x02608D80, gabi::ea(arg0) + 0x340);
        gabi::call<s32>(0x026007D0, gabi::ea(arg0) + 0x360);
        gabi::call<s32>(0x02600BF0, gabi::ea(arg0) + 0x388);
        gabi::call<s32>(0x0262E920, (s32)g_100B5F74.get(), (s32)arg0->field_0x0.get());
        gabi::store<u8>(gabi::ea(arg0) + 0x5C4, 0u);
        gabi::store<s32>(gabi::ea(arg0), 0);
    }
}

VERIFY(0x02602064, func_02602064);
