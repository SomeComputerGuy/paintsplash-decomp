#include "paintsplash.h"
#include "Class_02297F64.h"

static void func_02297DEC(Class_02297F64* arg0)
{
    PAINTSPLASH_FUNC(0x02297DEC, void, arg0);
    if ((s32)arg0->field_0xB0.get() == 0 && gabi::call<s32>(0x02297374, gabi::ea(arg0)) == 0) {
        gabi::call<s32>(0x022974E4, gabi::ea(arg0), gabi::call<s32>(0x02297560, 3));
    }
}

VERIFY(0x02297DEC, func_02297DEC);
