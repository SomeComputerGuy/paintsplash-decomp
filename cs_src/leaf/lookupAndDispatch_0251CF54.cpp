#include "paintsplash.h"

struct Word4_0251CF54 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

struct FlaggedObject0251CF54 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Word4_0251CF54, mField0x0C, 0x0C);
PAINTSPLASH_SIZE(Word4_0251CF54, 16);
PAINTSPLASH_OFFSET(FlaggedObject0251CF54, mField0x14, 0x14);

static void setGlobalFlag0251CF54()
{
    u32 flaggedAddress = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject0251CF54>(flaggedAddress)->mField0x14 = 1u;
}

static void lookupAndDispatch0251CF54(Word4_0251CF54* source)
{
    PAINTSPLASH_FUNC(0x0251CF54, void, source);
    setGlobalFlag0251CF54();
    gabi::Local<Word4_0251CF54> copied;
    *copied = *source;
    u32 lookupResult = gabi::call<u32>(0x0226DBCC, copied.get());
    u32 chainedResult = gabi::call<u32>(0x02264DE4, lookupResult);
    gabi::call<void>(0x02252088, chainedResult, 0x20u);
}

VERIFY(0x0251CF54, lookupAndDispatch0251CF54);
