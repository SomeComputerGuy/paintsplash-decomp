#include "paintsplash.h"
#include "g_globals.h"

struct AudioDriver026E9560 {
    u8 _pad0x920[0x920];
    be<u32> mSerial;
    u8 _pad0x97D[0x97D - 0x924];
    be<u8> mHasWork;
};

PAINTSPLASH_OFFSET(AudioDriver026E9560, mSerial, 0x920);
PAINTSPLASH_OFFSET(AudioDriver026E9560, mHasWork, 0x97D);

static void runAudioFrame_026E9560(AudioDriver026E9560* self)
{
    PAINTSPLASH_FUNC(0x026E9560, void, self);
    u32 selfAddress = gabi::ea(self);
    self->mSerial = (gabi::load<u32>(selfAddress + 0x920u) + 1u) & 0x0FFFFFFFu;
    gabi::call<void>(0x026E612C, selfAddress);
    if (self->mHasWork.get() != 0) return;
    if (gabi::call<u32>(0x0274F630, selfAddress + 0x6D8u, self->mSerial.get() | 0x10000000u, 0u) != 0) return;
    if ((s32)g_100D2B9C.get() == 0) {
        gabi::store<u32>(0x100D33A4u, 0u);
        gabi::store<u32>(0x100D33A8u, 0x100D2BA0u);
        gabi::store<u32>(0x100D2B9Cu, 1u);
        gabi::store<u32>(0x100D2FA0u, 0u);
    }
    gabi::call<void>(0x026E3D24, 0x100D2BA0u, 1u, 0u, 0u);
}

VERIFY(0x026E9560, runAudioFrame_026E9560);
