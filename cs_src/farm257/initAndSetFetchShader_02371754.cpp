#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Obj02371754);

static void initAndSetFetchShader_02371754(Obj02371754* self)
{
    PAINTSPLASH_FUNC(0x02371754, void, self);
    u32 result = gabi::call<u32>(0x02371738, self);
    gabi::call<void>(0x026A56E4, result);
    gabi::call<void>(0xC0005058u, gabi::ea(self) + 0x4u);
}

VERIFY(0x02371754, initAndSetFetchShader_02371754);
