#include "paintsplash.h"

struct ByteObj02320610 { u8 _pad0x5534[0x5534]; be<u8> mField0x5534; };
PAINTSPLASH_OFFSET(ByteObj02320610, mField0x5534, 0x5534);

static u32 callAndLoadByte0x5534_02320610(u8* self)
{
    PAINTSPLASH_FUNC(0x02320610, u32, self);
    return gabi::call<ByteObj02320610*>(0x0226570C, self)->mField0x5534;
}

VERIFY(0x02320610, callAndLoadByte0x5534_02320610);
