#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02726B50);

static Object02726B50* call02726AB0AndReturnSelf_02726B50(Object02726B50* self)
{
    PAINTSPLASH_FUNC(0x02726B50, Object02726B50*, self);
    gabi::call<void>(0x02726AB0, self);
    return self;
}

VERIFY(0x02726B50, call02726AB0AndReturnSelf_02726B50);
