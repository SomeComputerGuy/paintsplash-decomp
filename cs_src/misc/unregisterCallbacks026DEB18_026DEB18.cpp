#include "paintsplash.h"

struct Owner026DEB18 {
    be<u8> mByte0x0;
    u8 _pad0x25C[0x25B];
    be<u32> mEntries0x25C[9];
    u8 _pad0x298[0x18];
    be<u32> mField0x298;
    be<u32> mField0x29C;
    u8 _pad0x4D0[0x230];
    be<u32> mEntries0x4D0[9];
};

PAINTSPLASH_OFFSET(Owner026DEB18, mByte0x0, 0x0);
PAINTSPLASH_OFFSET(Owner026DEB18, mEntries0x25C, 0x25C);
PAINTSPLASH_OFFSET(Owner026DEB18, mField0x298, 0x298);
PAINTSPLASH_OFFSET(Owner026DEB18, mField0x29C, 0x29C);
PAINTSPLASH_OFFSET(Owner026DEB18, mEntries0x4D0, 0x4D0);

static void unregisterCallbacks026DEB18_026DEB18(Owner026DEB18* self)
{
    PAINTSPLASH_FUNC(0x026DEB18, void, self);
    if (self->mByte0x0 == 0) {
        return;
    }
    u32 value298 = self->mField0x298;
    gabi::call<void>(0xC0004BB0, 0u, value298);
    self->mField0x298 = 0;
    gabi::call<void>(0xC0004BB0, 1u, (u32)self->mField0x29C);
    u32 outerIndex, outerOffset;
    self->mField0x29C = 0, outerIndex = 0, outerOffset = 0;
    u32 outerRemaining = 3;
    do {
        u32 innerRemaining = 3;
        u32 innerIndex = 0;
        do {
            gabi::call<void>(0x026DB56C, self, outerIndex, innerIndex);
            innerRemaining--;
            innerIndex++;
        } while ((s32)innerRemaining != 0);
        u32 auxRemaining = 3;
        u32 auxIndex = 0;
        u32 auxOffset = outerOffset;
        do {
            u32 entryAddr = gabi::ea(self) + 0x25Cu + auxOffset;
            u32 entryVal = gabi::load<u32>(entryAddr);
            gabi::call<void>(0xC0004BA8, auxIndex, 0u, outerIndex, entryVal, gabi::ea(self) + 0x4D0u + auxOffset);
            gabi::store<u32>(entryAddr, 0);
            auxIndex++;
            auxRemaining--;
            gabi::store<u32>(gabi::ea(self) + 0x4D0u + auxOffset, 0);
            auxOffset += 12;
        } while ((s32)auxRemaining != 0);
        outerRemaining--;
        outerIndex++;
        outerOffset += 4;
    } while ((self->mByte0x0 = 0, (s32)outerRemaining != 0));
}

VERIFY(0x026DEB18, unregisterCallbacks026DEB18_026DEB18);
