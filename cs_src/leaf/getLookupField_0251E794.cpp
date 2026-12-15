#include "paintsplash.h"

struct Word4_0251E794 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Word4_0251E794, mField0x0C, 0x0C);
PAINTSPLASH_SIZE(Word4_0251E794, 16);

struct FlaggedObject0251E794 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0251E794, mField0x14, 0x14);

static void setGlobalFlag0251E794()
{
    u32 flaggedAddress = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject0251E794>(flaggedAddress)->mField0x14 = 1u;
}

static u32 getLookupField_0251E794(Word4_0251E794* source)
{
    PAINTSPLASH_FUNC(0x0251E794, u32, source);
    gabi::Local<Word4_0251E794> copied;
    *copied = *source;
    u32 lookupResult = gabi::call<u32>(0x0226DBCC, copied.get());
    u32 chainedResult = gabi::call<u32>(0x02267418, lookupResult);
    setGlobalFlag0251E794();
    return chainedResult;
}

VERIFY(0x0251E794, getLookupField_0251E794);
