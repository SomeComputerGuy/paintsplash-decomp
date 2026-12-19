#include "paintsplash.h"
#include "Class_0237CF98.h"

static void func_0237D678(Class_0237CF98* arg0)
{
    PAINTSPLASH_FUNC(0x0237D678, void, arg0);
    gabi::call<void>(0x0237D3C0, gabi::ea(arg0), 1, 1, 1, 1, 1, 1, gabi::ea(arg0) + 0xD8, arg0->field_0xDC.get());
}

VERIFY(0x0237D678, func_0237D678);
