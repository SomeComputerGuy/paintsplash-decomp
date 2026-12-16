#include "paintsplash.h"

struct ByteObj02320F20 { u8 _pad0x64[0x64]; be<u8> mField0x64; };
PAINTSPLASH_OFFSET(ByteObj02320F20, mField0x64, 0x64);

static u32 callAndLoadByte0x64_02320F20(u8* self)
{
    PAINTSPLASH_FUNC(0x02320F20, u32, self);
    return gabi::call<ByteObj02320F20*>(0x0231C030, self)->mField0x64;
}

VERIFY(0x02320F20, callAndLoadByte0x64_02320F20);
