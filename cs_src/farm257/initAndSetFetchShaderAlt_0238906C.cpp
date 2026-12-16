#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Obj0238906C);

static void initAndSetFetchShaderAlt_0238906C(Obj0238906C* self)
{
    PAINTSPLASH_FUNC(0x0238906C, void, self);
    u32 result = gabi::call<u32>(0x02389050, self);
    gabi::call<void>(0x026A56E4, result);
    gabi::call<void>(0xC0005058u, gabi::ea(self) + 0x4u);
}

VERIFY(0x0238906C, initAndSetFetchShaderAlt_0238906C);
