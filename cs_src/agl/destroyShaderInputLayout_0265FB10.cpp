#include "paintsplash.h"

static void destroyShaderInputLayout_0265FB10(void* layout, u32 flags)
{
    PAINTSPLASH_FUNC(0x0265FB10, void, layout, flags);
    if (!layout) return;
    gabi::call<void>(0x02676360, layout, 2u);
    if (flags & 1u) gabi::call<void>(0x0241406C, layout);
}

VERIFY(0x0265FB10, destroyShaderInputLayout_0265FB10);
