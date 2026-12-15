#include "paintsplash.h"

struct Source02272C70 {
    be<u32> mWords[12];
};

struct Target02272C70 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0xC[0x70];
    be<u32> mCopied[12];
};

PAINTSPLASH_OFFSET(Target02272C70, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Target02272C70, mCopied, 0x7C);

static void copyRecords_02272C70(Target02272C70* self)
{
    PAINTSPLASH_FUNC(0x02272C70, void, self);
    if (self->mField0x8.get() != 0) {
        return;
    }
    Source02272C70* source = gabi::call<Source02272C70*>(0x02272B54, self);
    for (u32 i = 0; i < 12; i++) {
        self->mCopied[i] = source->mWords[i].get();
    }
}

VERIFY(0x02272C70, copyRecords_02272C70);
