#include "paintsplash.h"
#include "g_globals.h"

struct SoundBank026DA898 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0x1DC - 0xC];
    be<u8> mField0x1DC;
    u8 _pad0x1DD[0x201 - 0x1DD];
    be<u8> mField0x201;
    u8 _pad0x202[2];
    be<u32> mField0x204;
    be<u32> mField0x208;
    be<u32> mField0x20C;
};

PAINTSPLASH_OFFSET(SoundBank026DA898, mField0x1DC, 0x1DC);
PAINTSPLASH_OFFSET(SoundBank026DA898, mField0x201, 0x201);
PAINTSPLASH_OFFSET(SoundBank026DA898, mField0x204, 0x204);
PAINTSPLASH_OFFSET(SoundBank026DA898, mField0x208, 0x208);
PAINTSPLASH_OFFSET(SoundBank026DA898, mField0x20C, 0x20C);

static SoundBank026DA898* createSoundBank026DA898(SoundBank026DA898* self)
{
    PAINTSPLASH_FUNC(0x026DA898, SoundBank026DA898*, self);
    SoundBank026DA898* object = self;
    if (object == nullptr) {
        object = gabi::at<SoundBank026DA898>(gabi::call<u32>(0x02413DAC, 0x210u));
        if (object == nullptr) {
            return object;
        }
    }
    f32 gain = g_100AA5D0.get();
    object->mField0x4 = 0,
    object->mField0x8 = 0,
    object->mField0x0 = 0;
    u32 values = gabi::ea(object) + 0x1B8u;
    for (u32 index = 0; index < 4u; index++) {
        gabi::store<f32>(values + 4u, gain);
        gabi::store<f32>(values + 0x14u, gain);
        values += 4u;
    }
    object->mField0x20C = 0,
    object->mField0x1DC = 0,
    object->mField0x204 = 0,
    object->mField0x208 = 0,
    object->mField0x201 = 0;
    return object;
}

VERIFY(0x026DA898, createSoundBank026DA898);
