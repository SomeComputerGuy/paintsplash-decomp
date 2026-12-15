#include "paintsplash.h"

struct GlyphRecord02697D44 {
    u8 _pad0x12[0x12];
    be<u8> mField0x12;
};

PAINTSPLASH_OFFSET(GlyphRecord02697D44, mField0x12, 0x12);

static GlyphRecord02697D44* createGlyphRecord_02697D44(GlyphRecord02697D44* storage)
{
    PAINTSPLASH_FUNC(0x02697D44, GlyphRecord02697D44*, storage);
    if (!storage) storage = gabi::at<GlyphRecord02697D44>(gabi::call<u32>(0x02413DAC, 0x18u));
    if (storage) storage->mField0x12 = 0;
    return storage;
}

VERIFY(0x02697D44, createGlyphRecord_02697D44);
