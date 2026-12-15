#include "paintsplash.h"

static void call0232A7C8_02334F3C(u32 unused3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02334F3C, void, unused3, arg4);
    gabi::call<void>(0x0232A7C8, arg4, 0u);
}
VERIFY(0x02334F3C, call0232A7C8_02334F3C);
