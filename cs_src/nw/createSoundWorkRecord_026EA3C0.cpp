#include "paintsplash.h"

struct SoundWorkRecord026EA3C0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u16> mField0x18;
    be<u16> mField0x1A;
};

PAINTSPLASH_SIZE(SoundWorkRecord026EA3C0, 0x1C);
PAINTSPLASH_OFFSET(SoundWorkRecord026EA3C0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(SoundWorkRecord026EA3C0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(SoundWorkRecord026EA3C0, mField0x18, 0x18);
PAINTSPLASH_OFFSET(SoundWorkRecord026EA3C0, mField0x1A, 0x1A);

static SoundWorkRecord026EA3C0* createSoundWorkRecord026EA3C0(SoundWorkRecord026EA3C0* record)
{
    PAINTSPLASH_FUNC(0x026EA3C0, SoundWorkRecord026EA3C0*, record);
    if (!record) record = gabi::at<SoundWorkRecord026EA3C0>(gabi::call<u32>(0x02413DAC, 0x1Cu));
    if (record) {
        record->mField0x10 = 0, record->mField0x14 = 0, record->mField0x18 = 0, record->mField0x1A = 0, record->mField0x0 = 0, record->mField0x4 = 0, record->mField0x8 = 0, record->mField0xC = 0;
    }
    return record;
}

VERIFY(0x026EA3C0, createSoundWorkRecord026EA3C0);
