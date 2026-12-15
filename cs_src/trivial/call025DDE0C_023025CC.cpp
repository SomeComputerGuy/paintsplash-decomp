#include "paintsplash.h"

static void call025DDE0C_023025CC()
{
    PAINTSPLASH_FUNC(0x023025CC, void);
    gabi::call<void>(0x025DDE0C, 0u, 8u);
}
VERIFY(0x023025CC, call025DDE0C_023025CC);
