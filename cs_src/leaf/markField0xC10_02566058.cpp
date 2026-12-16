#include "paintsplash.h"

struct ResultObject02566058 {
    u8 _pad0xC10[0xC10];
    be<u8> mField0xC10;
};

PAINTSPLASH_OFFSET(ResultObject02566058, mField0xC10, 0xC10);

struct FlaggedObject02566058 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02566058, mFlag0x14, 0x14);

static void markField0xC10_02566058(u32 self)
{
    PAINTSPLASH_FUNC(0x02566058, void, self);
    u32 result = gabi::call<u32>(0x0226DBCC, self);
    gabi::at<ResultObject02566058>(result)->mField0xC10 = 1;
    u32 flaggedObject = gabi::call<u32>(0x0211CF98, (u32)*gabi::at<be<u32>>(0x100B5F3C));
    gabi::at<FlaggedObject02566058>(flaggedObject)->mFlag0x14 = 1;
}

VERIFY(0x02566058, markField0xC10_02566058);
