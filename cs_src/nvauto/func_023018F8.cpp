#include "paintsplash.h"
#include "Class_023018F8.h"
#include "g_globals.h"

static void func_023018F8(Class_023018F8* arg0)
{
    PAINTSPLASH_FUNC(0x023018F8, void, arg0);
    gabi::call<s32>(0x02375E90, gabi::call<s32>(0x02379F54, (s32)arg0->field_0xC.get()), (s32)g_100B5090.get());
}

VERIFY(0x023018F8, func_023018F8);
