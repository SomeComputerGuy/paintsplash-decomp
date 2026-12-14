#include "paintsplash.h"

struct Nested02712678 {
    u8 _pad0x198[0x198];
    be<u8> mField0x198;
};

struct Object02712678 {
    u8 _pad0x58[0x58];
    be<u32> mType;
    u8 _pad0x5CU[0x08];
    gptr<Nested02712678> mObject0x64;
    gptr<Nested02712678> mObject0x68;
};

PAINTSPLASH_OFFSET(Nested02712678, mField0x198, 0x198);
PAINTSPLASH_OFFSET(Object02712678, mType, 0x58);
PAINTSPLASH_OFFSET(Object02712678, mObject0x64, 0x64);
PAINTSPLASH_OFFSET(Object02712678, mObject0x68, 0x68);

static u32 getByteForType_02712678(Object02712678* self)
{
    PAINTSPLASH_FUNC(0x02712678, u32, self);
    u32 type = self->mType;
    if (type == 0x6D703461u) return self->mObject0x68->mField0x198;
    else if (type == 0x6D703476u) return self->mObject0x64->mField0x198;
    return 0u;
}

VERIFY(0x02712678, getByteForType_02712678);
