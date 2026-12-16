#include "paintsplash.h"

struct Word4_02523030 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Word4_02523030, mField0x0C, 0x0C);
PAINTSPLASH_SIZE(Word4_02523030, 16);

struct LookupObject02523030 {
    u8 _pad0x4EC[0x4EC];
    be<u32> mField0x4EC;
};

PAINTSPLASH_OFFSET(LookupObject02523030, mField0x4EC, 0x4EC);

struct FlaggedObject02523030 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02523030, mField0x14, 0x14);

static void setGlobalFlag02523030()
{
    u32 flaggedAddress = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject02523030>(flaggedAddress)->mField0x14 = 1u;
}

static u32 getLookupBit5_02523030(Word4_02523030* source)
{
    PAINTSPLASH_FUNC(0x02523030, u32, source);
    gabi::Local<Word4_02523030> copied;
    *copied = *source;
    LookupObject02523030* lookupResult = gabi::call<LookupObject02523030*>(0x0226DBCC, copied.get());
    u32 field;
    setGlobalFlag02523030(), field = lookupResult->mField0x4EC;
    return ((field << 5) | (field >> 27)) & 1u;
}

VERIFY(0x02523030, getLookupBit5_02523030);
