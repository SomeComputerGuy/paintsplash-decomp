#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022722F0);

static void call0226F40CThen0226F4AC_022722F0(Object022722F0* self, u32 argumentR4)
{
    PAINTSPLASH_FUNC(0x022722F0, void, self, argumentR4);
    gabi::call<void>(0x0226F40C, self, argumentR4);
    gabi::call<void>(0x0226F4AC, self, 0u, 0u, 0u);
}

VERIFY(0x022722F0, call0226F40CThen0226F4AC_022722F0);
