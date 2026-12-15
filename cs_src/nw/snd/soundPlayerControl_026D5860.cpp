#include "paintsplash.h"

struct SoundPlayerControl026D5860 {
    u8 _pad0x0[0x38];
    be<u32> mCount0x38;
};

struct SoundPlayerControlPeer026D5860 {
    u8 _pad0x0[0x4];
    gptr<SoundPlayerControl026D5860> mOwner0x4;
};

struct SoundPlayerControlParam026D5860 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(SoundPlayerControl026D5860, mCount0x38, 0x38);
PAINTSPLASH_OFFSET(SoundPlayerControlPeer026D5860, mOwner0x4, 0x4);

static void registerSoundPlayer_026D5860(SoundPlayerControl026D5860* self, SoundPlayerControlPeer026D5860* peer)
{
    PAINTSPLASH_FUNC(0x026D5860, void, self, peer);
    gabi::Local<SoundPlayerControlParam026D5860> param;
    param->mField0x0.set(gabi::ea(self) + 0x1Cu), peer->mOwner0x4 = self;
    gabi::call<void>(0x026965E0, (u8*)self + 0x18, param.get(), (u8*)peer + 0x18);
    self->mCount0x38 = self->mCount0x38 + 1;
}

VERIFY(0x026D5860, registerSoundPlayer_026D5860);
