#include "paintsplash.h"
#include "Class_025B9BF8.h"

static void func_025B9BF8(Class_025B9BF8* arg0)
{
    PAINTSPLASH_FUNC(0x025B9BF8, void, arg0);
    s32 temp_r0;
    s32 callRet0;

    temp_r0 = (s32)arg0->field_0x8.get();
    gabi::store<s32>(gabi::ea(arg0) + 8, 0); gabi::store<s32>(gabi::ea(arg0) + 0xC, temp_r0);
    callRet0 = gabi::call<s32>(0x025B9BD0, gabi::ea(arg0), 0);
    gabi::call<void>(0x025C6C10, gabi::load<s32>(gabi::ea(arg0) + 4), callRet0);
}

VERIFY(0x025B9BF8, func_025B9BF8);
