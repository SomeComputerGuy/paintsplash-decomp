#include "paintsplash.h"

static void drawWithAttribBuffer_023BC838()
{
    PAINTSPLASH_FUNC(0x023BC838, void);
    gabi::call<void>(0xC0004FB8, 0u, 0x180u, 0x10u, 0x100B5300u);
    gabi::call<void>(0xC0004EB0, 4u, 0x6Cu, 4u, 0x1003FF20u, 0u, 1u);
}

VERIFY(0x023BC838, drawWithAttribBuffer_023BC838);
