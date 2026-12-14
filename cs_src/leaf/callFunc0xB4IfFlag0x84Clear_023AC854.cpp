#include "paintsplash.h"

struct Table023AC854 {
    u8 _pad0xB4[0xB4];
    be<u32> mFunc0xB4;
};

struct Object023AC854 {
    u8 _pad0x24[0x24];
    gptr<Table023AC854> mTable0x24;
    u8 _pad0x84[0x84 - 0x24 - 4];
    be<u8> mFlag0x84;
};

PAINTSPLASH_OFFSET(Table023AC854, mFunc0xB4, 0xB4);
PAINTSPLASH_OFFSET(Object023AC854, mTable0x24, 0x24);
PAINTSPLASH_OFFSET(Object023AC854, mFlag0x84, 0x84);

static u32 callFunc0xB4IfFlag0x84Clear_023AC854(Object023AC854* self)
{
    PAINTSPLASH_FUNC(0x023AC854, u32, self);
    if (self->mFlag0x84 != 0u) return gabi::ea(self);
    return gabi::tail_ptr<u32>(self->mTable0x24->mFunc0xB4, self);
}

VERIFY(0x023AC854, callFunc0xB4IfFlag0x84Clear_023AC854);
