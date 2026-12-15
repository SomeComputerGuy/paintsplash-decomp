#include "paintsplash.h"

struct StreamSoundVtable026FB630 {
    u8 _pad0x24[0x24];
    be<u32> mFinalize;
};

struct StreamSoundLink026FB630 {
    be<u32> mNext;
};

struct StreamSound026FB630 {
    u8 _pad0x298[0x298];
    gptr<StreamSoundVtable026FB630> mSoundOwner;
    u8 _pad0x29C[0x4];
    be<u32> mPool;
    u8 _pad0x326[0x82];
    be<u8> mActive;
};

PAINTSPLASH_OFFSET(StreamSound026FB630, mSoundOwner, 0x298);
PAINTSPLASH_OFFSET(StreamSound026FB630, mPool, 0x2A0);
PAINTSPLASH_OFFSET(StreamSound026FB630, mActive, 0x326);

static void finalizeStreamSound026FB630(StreamSound026FB630* self)
{
    PAINTSPLASH_FUNC(0x026FB630, void, self);
    if (!self->mActive) return;
    self->mActive = 0;
    gabi::call<void>(0x026F8A60, self);
    u32 pool = self->mPool;
    gabi::call<void>(0x0269660C, pool + 0x8, gabi::ea(self) + 0x278);
    u32 finalize = self->mSoundOwner->mFinalize.get();
    gabi::call_ptr<void>(finalize, self);
    gabi::Local<gptr<StreamSoundLink026FB630>> position;
    *position = gabi::at<StreamSoundLink026FB630>(pool + 0x18);
    gabi::call<void>(0x026965E0, pool + 0x14, position.get(), gabi::ea(self) + 0x278);
}

VERIFY(0x026FB630, finalizeStreamSound026FB630);
