#include "paintsplash.h"

static void call022F1C30IfArgumentNonZero_02572F10(u32 value)
{
    PAINTSPLASH_FUNC(0x02572F10, void, value);
    if (value != 0) {
        gabi::call<void>(0x022F1C30, value);
    }
}

VERIFY(0x02572F10, call022F1C30IfArgumentNonZero_02572F10);
