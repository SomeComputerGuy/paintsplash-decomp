#include "paintsplash.h"

struct DriverCommand026D2F00 {
    u8 _pad0x04[0x04];
    be<s32> mId;
    be<u32> mSerial;
};

struct DriverCommandManager026D2F00 {
    u8 _pad0x08[0x08];
    be<u32> mIdleCallback;
    u8 _pad0x494[0x494 - 0x0C];
    gptr<DriverCommand026D2F00> mFirst;
    gptr<DriverCommand026D2F00> mLast;
    be<u32> mPendingCount;
    be<u32> mNextSerial;
};

PAINTSPLASH_OFFSET(DriverCommand026D2F00, mId, 0x04);
PAINTSPLASH_OFFSET(DriverCommand026D2F00, mSerial, 0x08);
PAINTSPLASH_OFFSET(DriverCommandManager026D2F00, mIdleCallback, 0x08);
PAINTSPLASH_OFFSET(DriverCommandManager026D2F00, mFirst, 0x494);
PAINTSPLASH_OFFSET(DriverCommandManager026D2F00, mLast, 0x498);
PAINTSPLASH_OFFSET(DriverCommandManager026D2F00, mPendingCount, 0x49C);
PAINTSPLASH_OFFSET(DriverCommandManager026D2F00, mNextSerial, 0x4A0);

static u32 submit026D2F00(DriverCommandManager026D2F00* self, u32 blocking)
{
    PAINTSPLASH_FUNC(0x026D2F00, u32, self, blocking);
    DriverCommand026D2F00* commands = self->mFirst;
    if (!commands) {
        if (!blocking) return 0;
        DriverCommand026D2F00* marker = gabi::call<DriverCommand026D2F00*>(0x026D3178, self, 0x10u);
        marker->mId = -1;
        gabi::call<void>(0x026D2EC4, self, marker);
        commands = self->mFirst;
    }
    u32 serial = self->mNextSerial;
    gabi::call<void>(0xC0004710u);
    u32 countAddr = gabi::ea(&self->mPendingCount);
    for (;;) {
        u32 value = gabi::load_reserved(countAddr);
        if (gabi::store_conditional(countAddr, value + 1)) break;
    }
    u8* queue = gabi::at<u8>(gabi::ea(self) + 0x0Cu);
    if (!gabi::call<u32>(0x0274F630, queue, commands, 0u)) {
        if (!blocking) return 0;
        u32 callback = self->mIdleCallback;
        if (callback) gabi::call_ptr<void>(callback);
        gabi::call<u32>(0x0274F630, queue, commands, 1u);
    }
    DriverCommand026D2F00* current = self->mFirst;
    current->mSerial = serial; u32 next = self->mNextSerial; self->mFirst = nullptr, self->mLast = nullptr, self->mNextSerial = next + 1;
    return serial;
}

VERIFY(0x026D2F00, submit026D2F00);
