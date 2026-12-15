#include "paintsplash.h"

static void setPolygonControlDefault_023945C8()
{
    PAINTSPLASH_FUNC(0x023945C8, void);
    gabi::call<void>(0xC00050C8u, 0u, 0u, 0u, 0u, 2u, 2u, 1u, 1u, 0u);
}

VERIFY(0x023945C8, setPolygonControlDefault_023945C8);
