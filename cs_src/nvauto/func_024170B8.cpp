#include "paintsplash.h"
#include "Class_02416920.h"

static void func_024170B8(Class_02416920* arg0)
{
    PAINTSPLASH_FUNC(0x024170B8, void, arg0);
    if ((s32)arg0->field_0x10.get() == 0) {
        gabi::call<s32>(0x024159EC, (s32)arg0->mChild0x20.get());
        gabi::call<s32>(0x025DDE0C, 0, 8);
        gabi::store<s32>(gabi::ea(arg0), 0);
        gabi::store<u8>(gabi::ea(arg0) + 0x10, 1u);
    }
}

VERIFY(0x024170B8, func_024170B8);
