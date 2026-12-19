#include "paintsplash.h"
#include "Class_0211D120.h"

static s32 func_02116030(Class_0211D120* arg0)
{
    PAINTSPLASH_FUNC(0x02116030, s32, arg0);
    s32 temp_r30;
    s32 callRet0;

    gabi::call<void>(0xC0004680);
    temp_r30 = gabi::call<s32>(0xC0004678);
    callRet0 = gabi::call<s32>(0xC0004670);
    if ((temp_r30 ^ callRet0) == 0) {
        return (s32)arg0->field_0x114.get();
    }
    return (s32)arg0->field_0x118.get();
}

VERIFY(0x02116030, func_02116030);
