#include "paintsplash.h"
#include "Class_021250F8.h"

static void func_02125E54(Class_021250F8* arg0)
{
    PAINTSPLASH_FUNC(0x02125E54, void, arg0);
    gabi::call<s32>(0x021302F0, gabi::ea(arg0) + 8);
    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x4.get() + 0x34), gabi::ea(arg0));
    gabi::call<s32>(0x02125178, gabi::ea(arg0), gabi::ea(arg0) + 0x18);
    gabi::call<s32>(0x02125404, gabi::ea(arg0), gabi::ea(arg0) + 0x348);
    gabi::call<s32>(0x021256D8, gabi::ea(arg0), gabi::ea(arg0) + 0x678);
    gabi::call<s32>(0x021259A8, gabi::ea(arg0), gabi::ea(arg0) + 0x9A8);
    gabi::call<s32>(0x02125CB8, gabi::ea(arg0));
}

VERIFY(0x02125E54, func_02125E54);
