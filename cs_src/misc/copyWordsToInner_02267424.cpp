#include "paintsplash.h"

struct Inner02267424 {
    u8 _pad0x64[0x64];
};

struct Self02267424 {
    u8 _pad0x8A4[0x8A4];
    gptr<Inner02267424> mInner0x8A4;
};

PAINTSPLASH_OFFSET(Self02267424, mInner0x8A4, 0x8A4);

static void copyWordsToInner_02267424(Self02267424* self, u8* source)
{
    PAINTSPLASH_FUNC(0x02267424, void, self, source);
    Inner02267424* inner = self->mInner0x8A4;
    if (inner == nullptr) {
        return;
    }
    be<u32>* dst = gabi::at<be<u32>>(gabi::ea(inner) + 0x64);
    for (u32 i = 0; i < 12; ++i) {
        dst[i] = gabi::at<be<u32>>(gabi::ea(source) + i * 4)->get();
    }
}

VERIFY(0x02267424, copyWordsToInner_02267424);
