#include "paintsplash.h"

struct Self026EF054 {
    u8 _pad0x25[0x25];
    be<u8> mField0x25;
    u8 _pad0x26[0x152];
    be<u8> mField0x178;
    u8 _pad0x179[0x12];
    be<u8> mField0x18B;
    be<u8> mFlag0x18C;
    u8 _pad0x18D[0xF];
    be<u32> mField0x19C;
    u8 _pad0x1A0[0x2FC];
    be<u32> mCount0x49C;
};

PAINTSPLASH_OFFSET(Self026EF054, mField0x25, 0x25);
PAINTSPLASH_OFFSET(Self026EF054, mField0x178, 0x178);
PAINTSPLASH_OFFSET(Self026EF054, mFlag0x18C, 0x18C);
PAINTSPLASH_OFFSET(Self026EF054, mField0x19C, 0x19C);
PAINTSPLASH_OFFSET(Self026EF054, mCount0x49C, 0x49C);

static void clearEachSlot_026EF054(Self026EF054* self)
{
    PAINTSPLASH_FUNC(0x026EF054, void, self);
    u32 selfAddr = gabi::ea(self), current = gabi::load<u32>(selfAddr + 0x19Cu);
    if (current != 0) {
        current = gabi::call<u32>(0x026EF020, current);
    }
    u32 count = self->mCount0x49C, index = 0;
    while (index < count) {
        u32 slotAddr = selfAddr + 0x4A8u + index * 0x4C8u;
        current = gabi::load<u32>(slotAddr);
        if (current != 0) {
            current = gabi::call<u32>(0x026DC050, current);
            count = self->mCount0x49C;
        }
        index += 1;
    }
    if (self->mFlag0x18C != 0) {
        current = gabi::call<u32>(0x026D5C78, current);
        gabi::call<void>(0x026E9558, current, selfAddr + 0x178);
        self->mFlag0x18C = 0;
    }
    if (self->mField0x25 != 0) {
        self->mField0x25 = 0;
    }
}

VERIFY(0x026EF054, clearEachSlot_026EF054);
