#include "paintsplash.h"
#include "Class_02392C88.h"

static void func_02392C88(Class_02392C88* arg0)
{
    PAINTSPLASH_FUNC(0x02392C88, void, arg0);
    gabi::call<void>(0x0237CA8C, gabi::load<s32>(arg0->field_0x14C.get() + 0x180));
    gabi::call<void>(0xC0005038);
}

VERIFY(0x02392C88, func_02392C88);
