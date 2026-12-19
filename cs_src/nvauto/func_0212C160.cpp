#include "paintsplash.h"
#include "Class_0212A764.h"
#include "g_globals.h"

static void func_0212C160(Class_0212A764* arg0)
{
    PAINTSPLASH_FUNC(0x0212C160, void, arg0);
    s32 var_r31;

    var_r31 = 0;
    if (gabi::call<s32>(0x02130070, (s32)g_100B5F40.get()) == 0) {
        var_r31 = (s32)arg0->field_0x0.get();
    }
    arg0->field_0x4 = (s32)(var_r31);
}

VERIFY(0x0212C160, func_0212C160);
