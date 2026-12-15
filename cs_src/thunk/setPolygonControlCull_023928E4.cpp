#include "paintsplash.h"

static void setPolygonControlCull_023928E4()
{
    PAINTSPLASH_FUNC(0x023928E4, void);
    gabi::call<void>(0xC00050C8u, 0u, 0u, 1u, 0u, 2u, 2u, 1u, 1u, 0u);
}

VERIFY(0x023928E4, setPolygonControlCull_023928E4);
