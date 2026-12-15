#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02719034);

static Object02719034* call02718ED0AndReturnSelf_02719034(Object02719034* self)
{
    PAINTSPLASH_FUNC(0x02719034, Object02719034*, self);
    gabi::call<void>(0x02718ED0, self);
    return self;
}

VERIFY(0x02719034, call02718ED0AndReturnSelf_02719034);
