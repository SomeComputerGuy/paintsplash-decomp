#include "paintsplash.h"
#include "Class_021250F8.h"
#include "g_globals.h"

static void func_0212500C(Class_021250F8* arg0)
{
    PAINTSPLASH_FUNC(0x0212500C, void, arg0);
    s32 var_r29;
    s32 var_r30;

    if ((s32)arg0->field_0x9.get() != 0) {
        if ((s32)arg0->field_0xCF8.get() == 0) {
            gabi::call<void>(0x021249C0, gabi::ea(arg0));
        }
        gabi::call<void>(0x02230228, (s32)g_100B5F28.get(), 1);
        gabi::call<void>(0x02124C48, gabi::ea(arg0), gabi::ea(arg0) + 0x18);
        var_r30 = gabi::ea(arg0) + 0x18;
        gabi::call<void>(0x02124CAC, gabi::ea(arg0), gabi::ea(arg0) + 0x348);
        gabi::call<void>(0x02124D10, gabi::ea(arg0), gabi::ea(arg0) + 0x678);
        gabi::call<void>(0x02124D74, gabi::ea(arg0), gabi::ea(arg0) + 0x9A8);
        var_r29 = 4;
        do {
            gabi::call<void>(0x02124E94, var_r30);
            var_r29 -= 1;
            var_r30 += 0x330;
        } while (var_r29 != 0);
        gabi::store<s8>(gabi::load<u32>(gabi::load<u32>(g_100B5EC8.get() + 0xB8)) + 0x60, (s8)0);
        gabi::store<s8>(arg0->field_0x14.get() + 0x36, (s8)0);
        gabi::call<void>(0x02130294, gabi::ea(arg0) + 8);
    }
}

VERIFY(0x0212500C, func_0212500C);
