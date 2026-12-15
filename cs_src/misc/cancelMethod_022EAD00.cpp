#include "paintsplash.h"

PAINTSPLASH_OPAQUE(MethodTag022EAD00);

static bool cancelMethod_022EAD00(MethodTag022EAD00* self)
{
    PAINTSPLASH_FUNC(0x022EAD00, bool, self);
    return gabi::call<u32>(0x02265368, self) == 1u;
}

VERIFY(0x022EAD00, cancelMethod_022EAD00);
