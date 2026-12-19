#include "paintsplash.h"
#include "Class_0226634C.h"
#include "g_globals.h"

static void func_0226634C(Class_0226634C* arg0)
{
    PAINTSPLASH_FUNC(0x0226634C, void, arg0);
    s32 temp_r3;

    if ((s32)arg0->field_0x898.get() == 0 && (s32)arg0->field_0x37C.get() != -1) {
        temp_r3 = gabi::call<s32>(0x022872B4, (s32)g_100B497C.get());
        gabi::store<s32>(gabi::ea(arg0) + 0x898, temp_r3);
        gabi::call<s32>(0x02286D1C, temp_r3, (s32)arg0->field_0x37C.get(), gabi::ea(arg0));
    }
}

VERIFY(0x0226634C, func_0226634C);
