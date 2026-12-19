#include "paintsplash.h"
#include "Class_026DEB18.h"

static void unregisterCallbacks026DEB18_026DEB18(Class_026DEB18* self)
{
    PAINTSPLASH_FUNC(0x026DEB18, void, self);
    if (self->field_0x0 == 0) {
        return;
    }
    u32 value298 = self->field_0x298;
    gabi::call<void>(0xC0004BB0, 0u, value298);
    self->field_0x298 = 0;
    gabi::call<void>(0xC0004BB0, 1u, (u32)self->field_0x29C);
    u32 outerIndex, outerOffset;
    self->field_0x29C = 0, outerIndex = 0, outerOffset = 0;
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
    } while ((self->field_0x0 = 0, (s32)outerRemaining != 0));
}

VERIFY(0x026DEB18, unregisterCallbacks026DEB18_026DEB18);
