#include "paintsplash.h"

struct Entry023FEC4C {
    be<u32> mPtr;
    be<u32> mCount;
};

struct Self023FEC4C {
    u8 _pad0x419934[0x419934];
    Entry023FEC4C mEntry;
    u8 _pad0x41993C[0x05];
    be<u8> mFlag0x419941;
};

PAINTSPLASH_OFFSET(Self023FEC4C, mEntry, 0x419934);
PAINTSPLASH_OFFSET(Self023FEC4C, mFlag0x419941, 0x419941);

static u32 update_023FEC4C(Self023FEC4C* self)
{
    PAINTSPLASH_FUNC(0x023FEC4C, u32, self);
    u32 limit = self->mEntry.mCount;
    u32 index = 0;
    u32 offset = index;
    while (index < limit) {
        gabi::call<u32>(0x0240FD50, self->mEntry.mPtr + offset);
        limit = self->mEntry.mCount; index += 1u; offset += 0x380u;
    }
    self->mFlag0x419941 = 1u;
    return gabi::call<u32>(0x023F73F4, self);
}

VERIFY(0x023FEC4C, update_023FEC4C);
