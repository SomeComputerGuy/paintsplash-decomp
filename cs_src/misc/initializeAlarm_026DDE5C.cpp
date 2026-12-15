#include "paintsplash.h"

struct SpeakerManager026DDE5C {
    be<u8> mInitialized;
    u8 _pad0x8[7];
    u8 mAlarm[0x18];
};

struct SystemInfo026DDE5C {
    be<u32> mBusClock;
};

PAINTSPLASH_OFFSET(SpeakerManager026DDE5C, mInitialized, 0x0);
PAINTSPLASH_OFFSET(SpeakerManager026DDE5C, mAlarm, 0x8);
PAINTSPLASH_OFFSET(SystemInfo026DDE5C, mBusClock, 0x0);

static void initializeAlarm_026DDE5C(SpeakerManager026DDE5C* self)
{
    PAINTSPLASH_FUNC(0x026DDE5C, void, self);
    if (self->mInitialized != 0) {
        return;
    }
    u8* alarm = self->mAlarm;
    gabi::call<void>(0xC00045F0u, alarm);
    Pair32 now = gabi::call<Pair32>(0xC00046A8u);
    SystemInfo026DDE5C* info = gabi::call<SystemInfo026DDE5C*>(0xC0004690u);
    u32 busClock = info->mBusClock;
    Pair32 quotient = gabi::call<Pair32>(0x0274E044, 0u, busClock >> 2, 0u, 0x7A12u);
    u64 product = (((u64)quotient.r3 << 32) | quotient.r4) * 0x65B9ABu;
    Pair32 period = gabi::call<Pair32>(0x0274E044, (u32)(product >> 32), (u32)product, 0u, 0x7D00u);
    gabi::call<void>(0xC0004780u, alarm, period.r4, now.r3, now.r4, period.r3, period.r4, 0x026DDDB0u);
    self->mInitialized = 1;
}

VERIFY(0x026DDE5C, initializeAlarm_026DDE5C);
