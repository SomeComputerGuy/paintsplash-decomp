#include "paintsplash.h"
#include "Class_02701280.h"

static void func_02701280(Class_02701280* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02701280, void, arg0, arg1, arg2);
    if ((s32)arg0->field_0x18.get() == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x1C, gabi::call<s32>(0x026D2850, gabi::ea(arg0), arg1, arg2, 0x304));
        gabi::store<u8>(gabi::ea(arg0) + 0x18, 1u);
    }
}

VERIFY(0x02701280, func_02701280);
