#include "paintsplash.h"

struct InitAudioSelf025C8698 {
    u8 _pad0x4[0x4];
    be<u8> mReady0x4;
    u8 _pad0x5[0x3];
    be<u32> mMicResult0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    u8 _pad0x40[0x40 - 0x14];
    u8 mVoices0x40[0x2BC - 0x40];
    be<u32> mField0x2BC;
};

PAINTSPLASH_OFFSET(InitAudioSelf025C8698, mReady0x4, 0x4);
PAINTSPLASH_OFFSET(InitAudioSelf025C8698, mMicResult0x8, 0x8);
PAINTSPLASH_OFFSET(InitAudioSelf025C8698, mField0xC, 0xC);
PAINTSPLASH_OFFSET(InitAudioSelf025C8698, mField0x10, 0x10);
PAINTSPLASH_OFFSET(InitAudioSelf025C8698, mVoices0x40, 0x40);
PAINTSPLASH_OFFSET(InitAudioSelf025C8698, mField0x2BC, 0x2BC);

static void initAudio025C8698(InitAudioSelf025C8698* self)
{
    PAINTSPLASH_FUNC(0x025C8698, void, self);
    if (self->mReady0x4 != 0) {
        return;
    }
    u32 voiceAddr, started;
    self->mField0xC = 0x1000u, self->mField0x10 = gabi::call<u32>(0x02414110, 0x2000u, 4u);
    u32 micResult = gabi::call<u32>(0xC0005418u, 0u, 0u, gabi::ea(self) + 0xCu, gabi::ea(self) + 0x20u); self->mMicResult0x8 = micResult, voiceAddr = gabi::ea(self) + 0x40u;
    for (s32 i = 2; i != 0; i--) {
        u32 mutexAddr2;
        u32 mutexAddr = gabi::call<u32>(0x026D5C78) + 0x928u;
        gabi::call<void>(0xC0004708u, mutexAddr);
        u32 voiceResult = gabi::call<u32>(0xC0004B08u, 0x1Fu, 0x025CB494u, voiceAddr);
        gabi::store<u32>(voiceAddr, voiceResult), gabi::store<u32>(voiceAddr + 0x108u, 0u),
        mutexAddr2 = gabi::call<u32>(0x026D5C78) + 0x928u;
        gabi::call<void>(0xC00047B0u, mutexAddr2); voiceAddr += 0x13Cu;
    }
    self->mField0x2BC = 0u, gabi::store<u8>(0x10166408u, 0u), gabi::store<u32>(0x101663CCu, 0u),
    started = self->mMicResult0x8, self->mReady0x4 = 1u;
    if (started != 0) {
        gabi::call<void>(0x025C8540, self);
    }
}

VERIFY(0x025C8698, initAudio025C8698);
