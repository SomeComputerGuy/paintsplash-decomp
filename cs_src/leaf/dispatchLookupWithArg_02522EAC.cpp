#include "paintsplash.h"

struct Word4_02522EAC {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Word4_02522EAC, mField0x0C, 0x0C);
PAINTSPLASH_SIZE(Word4_02522EAC, 16);

struct FlaggedObject02522EAC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02522EAC, mField0x14, 0x14);

static void setGlobalFlag02522EAC()
{
    u32 flaggedAddress = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject02522EAC>(flaggedAddress)->mField0x14 = 1u;
}

static void dispatchLookupWithArg_02522EAC(Word4_02522EAC* source, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x02522EAC, void, source, secondArg);
    gabi::Local<Word4_02522EAC> copied;
    *copied = *source;
    u32 lookupResult = gabi::call<u32>(0x0226DBCC, copied.get());
    gabi::call<void>(0x022637C0, lookupResult, secondArg);
    setGlobalFlag02522EAC();
}

VERIFY(0x02522EAC, dispatchLookupWithArg_02522EAC);
