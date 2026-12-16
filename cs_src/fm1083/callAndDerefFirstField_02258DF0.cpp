#include "paintsplash.h"

struct PtrObj02258DF0 { be<u32> mField0x0; };
PAINTSPLASH_OFFSET(PtrObj02258DF0, mField0x0, 0x0);

static u32 callAndDerefFirstField_02258DF0(u8* self)
{
    PAINTSPLASH_FUNC(0x02258DF0, u32, self);
    return gabi::call<PtrObj02258DF0*>(0x02258DDC, self)->mField0x0;
}

VERIFY(0x02258DF0, callAndDerefFirstField_02258DF0);
