#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022C91FC);

static void call022619FCWithOnes_022C91FC(Object022C91FC* self, u32 unused4, u32 unused5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x022C91FC, void, self, unused4, unused5, arg6);
    gabi::call<void>(0x022619FC, self, 1u, 1u, arg6);
}
VERIFY(0x022C91FC, call022619FCWithOnes_022C91FC);
