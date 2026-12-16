#include "paintsplash.h"

struct ResultObject025670F4 {
    u8 _pad0x530[0x530];
    be<u32> mFlags0x530;
};

PAINTSPLASH_OFFSET(ResultObject025670F4, mFlags0x530, 0x530);

struct FlaggedObject025670F4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject025670F4, mFlag0x14, 0x14);

static void setFlagBit2_025670F4(u32 self)
{
    PAINTSPLASH_FUNC(0x025670F4, void, self);
    u32 result = gabi::call<u32>(0x0226DBCC, self);
    ResultObject025670F4* object = gabi::at<ResultObject025670F4>(result);
    object->mFlags0x530 = object->mFlags0x530 | 4u;
    u32 flaggedObject = gabi::call<u32>(0x0211CF98, (u32)*gabi::at<be<u32>>(0x100B5F3C));
    gabi::at<FlaggedObject025670F4>(flaggedObject)->mFlag0x14 = 1;
}

VERIFY(0x025670F4, setFlagBit2_025670F4);
