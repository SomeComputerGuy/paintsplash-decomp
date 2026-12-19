#include "paintsplash.h"
#include "g_globals.h"

struct SoundVoice026E3D34 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0x2B8 - 0xC];
    be<u8> mField0x2B8;
    u8 _pad0x2B9[0x2E7 - 0x2B9];
    be<u8> mField0x2E7;
    be<u32> mField0x2E8;
    be<u32> mField0x2EC;
    be<u32> mField0x2F0;
};

PAINTSPLASH_OFFSET(SoundVoice026E3D34, mField0x2B8, 0x2B8);
PAINTSPLASH_OFFSET(SoundVoice026E3D34, mField0x2E7, 0x2E7);
PAINTSPLASH_OFFSET(SoundVoice026E3D34, mField0x2E8, 0x2E8);
PAINTSPLASH_OFFSET(SoundVoice026E3D34, mField0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(SoundVoice026E3D34, mField0x2F0, 0x2F0);

static SoundVoice026E3D34* createSoundVoice026E3D34(SoundVoice026E3D34* self)
{
    PAINTSPLASH_FUNC(0x026E3D34, SoundVoice026E3D34*, self);
    SoundVoice026E3D34* object = self;
    if (object == nullptr) {
        object = gabi::at<SoundVoice026E3D34>(gabi::call<u32>(0x02413DAC, 0x2F4u));
        if (object == nullptr) {
            return object;
        }
    }
    f32 gain = g_100AA5D0.get();
    object->mField0x4 = 0,
    object->mField0x8 = 0,
    object->mField0x0 = 0;
    u32 values = gabi::ea(object) + 0x294u;
    for (u32 index = 0; index < 4u; index++) {
        gabi::store<f32>(values + 4u, gain);
        gabi::store<f32>(values + 0x14u, gain);
        values += 4u;
    }
    object->mField0x2F0 = 0,
    object->mField0x2B8 = 0,
    object->mField0x2E8 = 0,
    object->mField0x2EC = 0,
    object->mField0x2E7 = 0;
    return object;
}

VERIFY(0x026E3D34, createSoundVoice026E3D34);
