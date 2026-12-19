#include "paintsplash.h"
#include "g_globals.h"

struct SourceWords02517014 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(SourceWords02517014, mField0x0, 0x0);
PAINTSPLASH_OFFSET(SourceWords02517014, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceWords02517014, mField0x8, 0x8);
PAINTSPLASH_OFFSET(SourceWords02517014, mField0xC, 0xC);

struct FloatTriple02517014 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(FloatTriple02517014, mField0x0, 0x0);
PAINTSPLASH_OFFSET(FloatTriple02517014, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FloatTriple02517014, mField0x8, 0x8);

static void setThreeFloatsOnConverted_02517014(SourceWords02517014* source, FloatTriple02517014* values)
{
    PAINTSPLASH_FUNC(0x02517014, void, source, values);
    gabi::Local<SourceWords02517014> temp;
    *temp = *source;
    u32 converted = gabi::call<u32>(0x0226DBCC, temp.get());
    gabi::call<void>(0x022633C4, converted, values->mField0x0.get());
    gabi::call<void>(0x022633CC, converted, values->mField0x4.get());
    gabi::call<void>(0x022633D4, converted, values->mField0x8.get());
    u32 globalObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(globalObject + 0x14u, 1u);
}

VERIFY(0x02517014, setThreeFloatsOnConverted_02517014);
