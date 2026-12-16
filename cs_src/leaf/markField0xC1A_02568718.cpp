#include "paintsplash.h"

struct ResultObject02568718 {
    u8 _pad0xC1A[0xC1A];
    be<u8> mField0xC1A;
};

PAINTSPLASH_OFFSET(ResultObject02568718, mField0xC1A, 0xC1A);

struct FlaggedObject02568718 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02568718, mFlag0x14, 0x14);

static void markField0xC1A_02568718(u32 self)
{
    PAINTSPLASH_FUNC(0x02568718, void, self);
    u32 result = gabi::call<u32>(0x0226DBCC, self);
    gabi::at<ResultObject02568718>(result)->mField0xC1A = 1;
    u32 flaggedObject = gabi::call<u32>(0x0211CF98, (u32)*gabi::at<be<u32>>(0x100B5F3C));
    gabi::at<FlaggedObject02568718>(flaggedObject)->mFlag0x14 = 1;
}

VERIFY(0x02568718, markField0xC1A_02568718);
