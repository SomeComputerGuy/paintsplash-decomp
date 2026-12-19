#include "paintsplash.h"
#include "Class_0218A7AC.h"

static void func_0218A7AC(Class_0218A7AC* arg0)
{
    PAINTSPLASH_FUNC(0x0218A7AC, void, arg0);
    gabi::call<s32>(0x02630994, gabi::ea(arg0) + 0x288, 0x1001F2D8, 0x1001F2CC, 0);
    arg0->field_0x1F3C = 1;
}

VERIFY(0x0218A7AC, func_0218A7AC);
