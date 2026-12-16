#include "paintsplash.h"

struct Word4_025230A0 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Word4_025230A0, mField0x0C, 0x0C);
PAINTSPLASH_SIZE(Word4_025230A0, 16);

struct FlaggedObject025230A0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject025230A0, mField0x14, 0x14);

static void setGlobalFlag025230A0()
{
    u32 flaggedAddress = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject025230A0>(flaggedAddress)->mField0x14 = 1u;
}

static void dispatchLookupWithArg_025230A0(Word4_025230A0* source, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x025230A0, void, source, secondArg);
    gabi::Local<Word4_025230A0> copied;
    *copied = *source;
    u32 lookupResult = gabi::call<u32>(0x0226DBCC, copied.get());
    gabi::call<void>(0x0226227C, lookupResult, secondArg);
    setGlobalFlag025230A0();
}

VERIFY(0x025230A0, dispatchLookupWithArg_025230A0);
