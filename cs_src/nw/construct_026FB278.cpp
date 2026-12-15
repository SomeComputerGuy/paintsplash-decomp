#include "paintsplash.h"

struct StreamSound026FB278 {
    u8 _pad0x298[0x298];
    gptr<void> mVtable;
    u8 _pad0x29C[4];
    gptr<void> mPool;
    u8 _pad0x2A4[0x82];
    be<u8> mActive;
    u8 _pad0x327[9];
    be<u32> mFirstSource;
    be<u32> mSecondSource;
};

PAINTSPLASH_OFFSET(StreamSound026FB278, mVtable, 0x298);
PAINTSPLASH_OFFSET(StreamSound026FB278, mPool, 0x2A0);
PAINTSPLASH_OFFSET(StreamSound026FB278, mActive, 0x326);
PAINTSPLASH_OFFSET(StreamSound026FB278, mFirstSource, 0x330);
PAINTSPLASH_OFFSET(StreamSound026FB278, mSecondSource, 0x334);

static StreamSound026FB278* construct_026FB278(StreamSound026FB278* sound, void* pool)
{
    PAINTSPLASH_FUNC(0x026FB278, StreamSound026FB278*, sound, pool);
    if (!sound) sound = gabi::call<StreamSound026FB278*>(0x02413DAC, 0x61A4);
    if (sound) {
        gabi::call<void>(0x026F6CD8, sound);
        sound->mPool = pool, sound->mVtable = gabi::at<void>(0x100AD874);
        gabi::call<void>(0x02745FEC, gabi::at<void>(gabi::ea(sound) + 0x2A4), 8, 0x10, 0x0270474C);
        sound->mFirstSource = 0, sound->mSecondSource = 0, sound->mActive = 0;
        gabi::call<void>(0x026FB11C, gabi::at<void>(gabi::ea(sound) + 0x338));
    }
    return sound;
}

VERIFY(0x026FB278, construct_026FB278);
