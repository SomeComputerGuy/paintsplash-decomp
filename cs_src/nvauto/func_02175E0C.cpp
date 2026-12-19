#include "paintsplash.h"
#include "Class_02175E0C.h"

static void func_02175E0C(Class_02175E0C* arg0)
{
    PAINTSPLASH_FUNC(0x02175E0C, void, arg0);
    gabi::call<s32>(0x021302F0, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(arg0) + 0x20, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x10, (s32)arg0->field_0x1C.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x24, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x14, 0);
}

VERIFY(0x02175E0C, func_02175E0C);
