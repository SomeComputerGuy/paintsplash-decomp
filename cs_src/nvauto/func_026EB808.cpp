#include "paintsplash.h"
#include "Class_026EB808.h"

static s32 func_026EB808(Class_026EB808* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x026EB808, s32, arg0, arg1, arg2, arg3, arg4);
    if ((s32)arg0->field_0x6C.get() == 0) {
        return 0x10;
    }
    return gabi::call<s32>(0x026D91C8, (s32)arg0->field_0x4.get(), arg1, arg2, 0, gabi::ea(arg0), (s32)gabi::load<u8>(arg4), arg3);
}

VERIFY(0x026EB808, func_026EB808);
