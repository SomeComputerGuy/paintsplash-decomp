#include "paintsplash.h"

struct PlaybackVoice026E0614 {
    u8 _pad0x375[0x375];
    be<u8> mStartRequested;
    u8 _pad0x376[0xA];
    be<u16> mDirty;
};

PAINTSPLASH_OFFSET(PlaybackVoice026E0614, mStartRequested, 0x375);
PAINTSPLASH_OFFSET(PlaybackVoice026E0614, mDirty, 0x380);

static void prepareUpdate_026E0614(PlaybackVoice026E0614* self)
{
    PAINTSPLASH_FUNC(0x026E0614, void, self);
    if (!self->mStartRequested) return;
    u16 dirty = self->mDirty;
    if (dirty & 0x04) {
        gabi::call<void>(0x026DF3D0, self);
        dirty = self->mDirty;
        dirty = u16(dirty & ~0x04);
        self->mDirty = dirty;
    }
    if (dirty & 0x40) {
        gabi::call<void>(0x026DF4D4, self);
        dirty = self->mDirty;
        dirty = u16(dirty & ~0x40);
        self->mDirty = dirty;
    }
    if (dirty & 0x08) {
        gabi::call<void>(0x026E0154, self);
        dirty = self->mDirty;
        dirty = u16(dirty & ~0x08);
        self->mDirty = dirty;
    }
    if (dirty & 0x10) {
        gabi::call<void>(0x026E039C, self);
        dirty = self->mDirty;
        dirty = u16(dirty & ~0x10);
        self->mDirty = dirty;
    }
    if (dirty & 0x20) {
        gabi::call<void>(0x026E0468, self);
        dirty = self->mDirty;
        dirty = u16(dirty & ~0x20);
        self->mDirty = dirty;
    }
    if (dirty & 0x80) {
        gabi::call<void>(0x026E0590, self);
        dirty = self->mDirty;
        dirty = u16(dirty & ~0x80);
        self->mDirty = dirty;
    }
}

VERIFY(0x026E0614, prepareUpdate_026E0614);
