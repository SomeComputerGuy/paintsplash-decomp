#include "paintsplash.h"
#include "Class_100214FC.h"

static void func_021BCFB0(Class_100214FC* arg0)
{
    PAINTSPLASH_FUNC(0x021BCFB0, void, arg0);
    if ((s32)arg0->field_0x1.get() != 0) {
        if ((s32)arg0->field_0x2.get() == 0) {
            gabi::call<s32>(0x021BCA80, gabi::ea(arg0));
        }
        gabi::call<s32>(0x021BCE20, gabi::ea(arg0));
        if (!(arg0->field_0x120.get() >> 0x14 & 1)) {
            gabi::call<s32>(0x02133EEC, gabi::ea(arg0));
            gabi::call<s32>(0x02133218, gabi::ea(arg0), (s32)arg0->field_0x2BC8.get(), gabi::ea(arg0), 0);
        }
    }
}

VERIFY(0x021BCFB0, func_021BCFB0);
