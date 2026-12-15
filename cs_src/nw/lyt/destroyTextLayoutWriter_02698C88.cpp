#include "paintsplash.h"

static void destroyTextLayoutWriter_02698C88(void* writer, u32 flags)
{
    PAINTSPLASH_FUNC(0x02698C88, void, writer, flags);
    if (!writer) return;
    gabi::call<void>(0x02698E20, writer, 0u);
    if (flags & 1u) gabi::call<void>(0x0241406C, writer);
}

VERIFY(0x02698C88, destroyTextLayoutWriter_02698C88);
