#include "paintsplash.h"

struct FloatPair02152480 {
    be<f32> mField0x0;
    be<f32> mField0x4;
};

PAINTSPLASH_SIZE(FloatPair02152480, 8);

struct IndexedEntry02152480 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<u8> mField0x8;
    u8 _pad0x9[3];
};

PAINTSPLASH_SIZE(IndexedEntry02152480, 12);

static void copyGlobalFloatPairToIndexedEntry_02152480(u8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02152480, void, self, index);
    FloatPair02152480* source = gabi::at<FloatPair02152480>(0x1001ACECu);
    IndexedEntry02152480* entry = gabi::at<IndexedEntry02152480>(gabi::ea(self) + 0x2ECu + index * 12u);
    f32 first;
    f32 second;
    { first = source->mField0x4; }
    { second = source->mField0x0; }
    { entry->mField0x4 = second; }
    { entry->mField0x0 = first; }
    { entry->mField0x8 = 0; }
}

VERIFY(0x02152480, copyGlobalFloatPairToIndexedEntry_02152480);
