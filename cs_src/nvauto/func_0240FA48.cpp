#include "paintsplash.h"
#include "Class_0240FA48.h"

static s32 func_0240FA48(Class_0240FA48* arg0)
{
    PAINTSPLASH_FUNC(0x0240FA48, s32, arg0);
    if (gabi::call<s32>(0x0240C6E4, gabi::ea(arg0)) == 0 || gabi::call<s32>(0x0240FA40, gabi::ea(arg0)) != 0 || gabi::call<s32>(0x0240A584, gabi::ea(arg0)) != 0 && (s32)gabi::load<u8>(arg0->field_0x310.get() + 0x5D) == 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x0240FA48, func_0240FA48);
