#include "paintsplash.h"

struct Word4_02523560 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Word4_02523560, mField0x0C, 0x0C);
PAINTSPLASH_SIZE(Word4_02523560, 16);

struct FlaggedObject02523560 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02523560, mField0x14, 0x14);

static void setGlobalFlag02523560()
{
    u32 flaggedAddress = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject02523560>(flaggedAddress)->mField0x14 = 1u;
}

static u32 callLookupPredicate_02523560(Word4_02523560* source)
{
    PAINTSPLASH_FUNC(0x02523560, u32, source);
    gabi::Local<Word4_02523560> copied;
    *copied = *source;
    u32 lookupResult = gabi::call<u32>(0x0226DBCC, copied.get());
    setGlobalFlag02523560();
    return gabi::call<u32>(0x022627F8, lookupResult);
}

VERIFY(0x02523560, callLookupPredicate_02523560);
