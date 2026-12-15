#include "paintsplash.h"

static void call02457B1C_02457C24(f32 value)
{
    PAINTSPLASH_FUNC(0x02457C24, void, value);
    gabi::call<void>(0x02457B1C, 0x10133E70u, value);
}
VERIFY(0x02457C24, call02457B1C_02457C24);
