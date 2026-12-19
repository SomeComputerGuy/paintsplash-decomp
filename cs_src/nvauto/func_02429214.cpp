#include "paintsplash.h"
#include "Class_02429214.h"

static void func_02429214(Class_02429214* arg0)
{
    PAINTSPLASH_FUNC(0x02429214, void, arg0);
    gabi::store<s8>(gabi::ea(arg0) + 0x274, (s8)1);
    gabi::store<s8>(gabi::ea(arg0) + 0x273, (s8)0);
    gabi::call<s32>(0x024273E4, gabi::ea(arg0), (s32)arg0->field_0x60.get(), 0);
    arg0->field_0x268 = (s8)((s8)1);
}

VERIFY(0x02429214, func_02429214);
