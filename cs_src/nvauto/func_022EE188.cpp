#include "paintsplash.h"
#include "Class_022EE188.h"

static void func_022EE188(Class_022EE188* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022EE188, void, arg0, arg1);
    gabi::store<s32>(gabi::ea(arg0), gabi::load<s32>(arg1 + 0x288));
    gabi::store<s32>(gabi::ea(arg0) + 4, gabi::load<s32>(arg1 + 0x28C));
    gabi::store<s32>(gabi::ea(arg0) + 8, gabi::load<s32>(arg1 + 0x290));
}

VERIFY(0x022EE188, func_022EE188);
