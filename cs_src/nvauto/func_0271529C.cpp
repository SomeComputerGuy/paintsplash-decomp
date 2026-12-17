#include "paintsplash.h"

static s32 func_0271529C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0271529C, s32, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF974);
    gabi::call<void>(0x027270E0, arg0 + 0x48);
    gabi::call<void>(0x02715D04, arg0 + 0x348);
    gabi::call<void>(0x0271525C, arg0);
    return arg0;
}

VERIFY(0x0271529C, func_0271529C);
