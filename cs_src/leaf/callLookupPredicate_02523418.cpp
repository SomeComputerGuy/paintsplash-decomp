#include "paintsplash.h"

struct Word4_02523418 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Word4_02523418, mField0x0C, 0x0C);
PAINTSPLASH_SIZE(Word4_02523418, 16);

struct FlaggedObject02523418 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02523418, mField0x14, 0x14);

static void setGlobalFlag02523418()
{
    u32 flaggedAddress = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject02523418>(flaggedAddress)->mField0x14 = 1u;
}

static u32 callLookupPredicate_02523418(Word4_02523418* source)
{
    PAINTSPLASH_FUNC(0x02523418, u32, source);
    gabi::Local<Word4_02523418> copied;
    *copied = *source;
    u32 lookupResult = gabi::call<u32>(0x0226DBCC, copied.get());
    setGlobalFlag02523418();
    return gabi::call<u32>(0x022628CC, lookupResult);
}

VERIFY(0x02523418, callLookupPredicate_02523418);
