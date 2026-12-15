#include "paintsplash.h"

struct PlaybackState0271DB1C {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    be<u8> mField0x34;
    u8 _pad0x38[0x38 - 0x35];
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
    u8 _pad0xA0[0xA0 - 0x4C];
    be<u32> mField0xA0;
};

PAINTSPLASH_OFFSET(PlaybackState0271DB1C, mField0x30, 0x30);
PAINTSPLASH_OFFSET(PlaybackState0271DB1C, mField0x34, 0x34);
PAINTSPLASH_OFFSET(PlaybackState0271DB1C, mField0x38, 0x38);
PAINTSPLASH_OFFSET(PlaybackState0271DB1C, mField0x40, 0x40);
PAINTSPLASH_OFFSET(PlaybackState0271DB1C, mField0xA0, 0xA0);

static void initPlaybackState0271DB1C(PlaybackState0271DB1C* self)
{
    PAINTSPLASH_FUNC(0x0271DB1C, void, self);
    self->mField0x34 = 0;
    self->mField0x40 = self->mField0x34 + 10;
    self->mField0xA0 = self->mField0x40 - 10;
    self->mField0x48 = self->mField0xA0;
    self->mField0x44 = self->mField0x48;
    self->mField0x30 = self->mField0x44;
    self->mField0x38 = self->mField0x30;
}

VERIFY(0x0271DB1C, initPlaybackState0271DB1C);
