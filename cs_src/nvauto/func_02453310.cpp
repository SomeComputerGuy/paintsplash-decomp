#include "paintsplash.h"
#include "Class_02453310.h"

static void func_02453310(Class_02453310* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02453310, void, arg0, farg0);
    s32 callRet0;

    if (gabi::ea(arg0) != 0) {
        arg0->field_0xC = 0x1001634C;
        gabi::call<void>(0x02114DE8, gabi::ea(arg0));
        callRet0 = gabi::call<s32>(0x02115538, gabi::ea(arg0));
        gabi::store<f32>(callRet0, farg0);
    }
}

VERIFY(0x02453310, func_02453310);
