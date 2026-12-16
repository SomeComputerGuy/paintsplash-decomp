#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Source0255B128);

struct FloatObject0255B128 {
    u8 _pad0x27c[0x27c];
    be<f32> mField0x27C;
    be<f32> mField0x280;
    be<f32> mField0x284;
};

PAINTSPLASH_OFFSET(FloatObject0255B128, mField0x27C, 0x27C);
PAINTSPLASH_OFFSET(FloatObject0255B128, mField0x284, 0x284);

struct FlaggedObject0255B128 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0255B128, mField0x14, 0x14);

static void setGlobalFlag0255B128()
{
    u32 flaggedAddress = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject0255B128>(flaggedAddress)->mField0x14 = 1u;
}

static void writeLookupFloats_0255B128(Source0255B128* source, be<f32>* firstOut, be<f32>* secondOut, be<f32>* thirdOut)
{
    PAINTSPLASH_FUNC(0x0255B128, void, source, firstOut, secondOut, thirdOut);
    FloatObject0255B128* resolved = gabi::call<FloatObject0255B128*>(0x0226DBCC, source);
    *firstOut = resolved->mField0x27C, *secondOut = resolved->mField0x280, *thirdOut = resolved->mField0x284, setGlobalFlag0255B128();
}

VERIFY(0x0255B128, writeLookupFloats_0255B128);
