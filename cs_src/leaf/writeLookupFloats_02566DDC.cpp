#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Source02566DDC);

struct FloatObject02566DDC {
    u8 _pad0xa24[0xa24];
    be<f32> mField0xA24;
    be<f32> mField0xA28;
    be<f32> mField0xA2C;
};

PAINTSPLASH_OFFSET(FloatObject02566DDC, mField0xA24, 0xA24);
PAINTSPLASH_OFFSET(FloatObject02566DDC, mField0xA2C, 0xA2C);

struct FlaggedObject02566DDC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02566DDC, mField0x14, 0x14);

static void setGlobalFlag02566DDC()
{
    u32 flaggedAddress = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject02566DDC>(flaggedAddress)->mField0x14 = 1u;
}

static void writeLookupFloats_02566DDC(Source02566DDC* source, be<f32>* firstOut, be<f32>* secondOut, be<f32>* thirdOut)
{
    PAINTSPLASH_FUNC(0x02566DDC, void, source, firstOut, secondOut, thirdOut);
    FloatObject02566DDC* resolved = gabi::call<FloatObject02566DDC*>(0x0226DBCC, source);
    *firstOut = resolved->mField0xA24, *secondOut = resolved->mField0xA28, *thirdOut = resolved->mField0xA2C, setGlobalFlag02566DDC();
}

VERIFY(0x02566DDC, writeLookupFloats_02566DDC);
