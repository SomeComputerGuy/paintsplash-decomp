#include "paintsplash.h"

struct Word4_02523D44 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Word4_02523D44, mField0x0C, 0x0C);
PAINTSPLASH_SIZE(Word4_02523D44, 16);

struct FlaggedObject02523D44 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02523D44, mField0x14, 0x14);

static void setGlobalFlag02523D44()
{
    u32 flaggedAddress = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject02523D44>(flaggedAddress)->mField0x14 = 1u;
}

static void dispatchLookupWithArg_02523D44(Word4_02523D44* source, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x02523D44, void, source, secondArg);
    gabi::Local<Word4_02523D44> copied;
    *copied = *source;
    u32 lookupResult = gabi::call<u32>(0x0226DBCC, copied.get());
    gabi::call<void>(0x02269588, lookupResult, secondArg);
    setGlobalFlag02523D44();
}

VERIFY(0x02523D44, dispatchLookupWithArg_02523D44);
