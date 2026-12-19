#include "paintsplash.h"
#include "Class_02654CB4.h"

static void func_02654CAC(Class_02654CB4* arg0)
{
    PAINTSPLASH_FUNC(0x02654CAC, void, arg0);
    gabi::call<void>(0x02660E04, (s32)arg0->field_0x0.get());
}

VERIFY(0x02654CAC, func_02654CAC);
