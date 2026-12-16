#include "paintsplash.h"

struct ResultObject02566644 {
    u8 _pad0xC15[0xC15];
    be<u8> mField0xC15;
};

PAINTSPLASH_OFFSET(ResultObject02566644, mField0xC15, 0xC15);

struct FlaggedObject02566644 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02566644, mFlag0x14, 0x14);

static void markField0xC15_02566644(u32 self)
{
    PAINTSPLASH_FUNC(0x02566644, void, self);
    u32 result = gabi::call<u32>(0x0226DBCC, self);
    gabi::at<ResultObject02566644>(result)->mField0xC15 = 1;
    u32 flaggedObject = gabi::call<u32>(0x0211CF98, (u32)*gabi::at<be<u32>>(0x100B5F3C));
    gabi::at<FlaggedObject02566644>(flaggedObject)->mFlag0x14 = 1;
}

VERIFY(0x02566644, markField0xC15_02566644);
