#include "paintsplash.h"

struct Word4_0251E9A4 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Word4_0251E9A4, mField0x0C, 0x0C);
PAINTSPLASH_SIZE(Word4_0251E9A4, 16);

struct FlaggedObject0251E9A4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0251E9A4, mField0x14, 0x14);

static void setGlobalFlag0251E9A4()
{
    u32 flaggedAddress = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject0251E9A4>(flaggedAddress)->mField0x14 = 1u;
}

static void dispatchLookupWithArg_0251E9A4(Word4_0251E9A4* source, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x0251E9A4, void, source, secondArg);
    gabi::Local<Word4_0251E9A4> copied;
    *copied = *source;
    u32 lookupResult = gabi::call<u32>(0x0226DBCC, copied.get());
    gabi::call<void>(0x022673C0, lookupResult, secondArg);
    setGlobalFlag0251E9A4();
}

VERIFY(0x0251E9A4, dispatchLookupWithArg_0251E9A4);
