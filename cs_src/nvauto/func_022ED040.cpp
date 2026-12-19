#include "paintsplash.h"
#include "Class_022ED040.h"

static void func_022ED040(Class_022ED040* arg0)
{
    PAINTSPLASH_FUNC(0x022ED040, void, arg0);
    gabi::call<void>(0x0226DBCC, (s32)arg0->field_0xA8.get());
}

VERIFY(0x022ED040, func_022ED040);
