#include "paintsplash.h"

struct SoundWork026F396C {
    u8 _opaque;
};

struct WaveLoadTask026F396C {
    u8 _pad0x40[0x40];
    gptr<void> mPlayer0x40;
    u8 _pad0x58[0x58 - 0x44];
    gptr<SoundWork026F396C> mWork0x58;
};

PAINTSPLASH_OFFSET(WaveLoadTask026F396C, mPlayer0x40, 0x40);
PAINTSPLASH_OFFSET(WaveLoadTask026F396C, mWork0x58, 0x58);

static u32 acquireWork_026F396C(WaveLoadTask026F396C* self)
{
    PAINTSPLASH_FUNC(0x026F396C, u32, self);
    if (self->mWork0x58.get() == nullptr) {
        u32 work = gabi::call<u32>(0x026E2B58, self->mPlayer0x40.get());
        self->mWork0x58 = gabi::at<SoundWork026F396C>(work);
        if (work == 0) {
            return 0;
        }
        gabi::call<void>(0x026E9300, work);
    }
    return 1;
}

VERIFY(0x026F396C, acquireWork_026F396C);
