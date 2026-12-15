#include "paintsplash.h"

struct Word4_0251E724 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Word4_0251E724, mField0x0C, 0x0C);
PAINTSPLASH_SIZE(Word4_0251E724, 16);

struct FlaggedObject0251E724 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0251E724, mField0x14, 0x14);

static void setGlobalFlag0251E724()
{
    u32 flaggedAddress = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject0251E724>(flaggedAddress)->mField0x14 = 1u;
}

static void dispatchLookupWithArg_0251E724(Word4_0251E724* source, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x0251E724, void, source, secondArg);
    gabi::Local<Word4_0251E724> copied;
    *copied = *source;
    u32 lookupResult = gabi::call<u32>(0x0226DBCC, copied.get());
    gabi::call<void>(0x02267468, lookupResult, secondArg);
    setGlobalFlag0251E724();
}

VERIFY(0x0251E724, dispatchLookupWithArg_0251E724);
