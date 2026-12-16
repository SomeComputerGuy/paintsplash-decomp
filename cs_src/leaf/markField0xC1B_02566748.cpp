#include "paintsplash.h"

struct ResultObject02566748 {
    u8 _pad0xC1B[0xC1B];
    be<u8> mField0xC1B;
};

PAINTSPLASH_OFFSET(ResultObject02566748, mField0xC1B, 0xC1B);

struct FlaggedObject02566748 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02566748, mFlag0x14, 0x14);

static void markField0xC1B_02566748(u32 self)
{
    PAINTSPLASH_FUNC(0x02566748, void, self);
    u32 result = gabi::call<u32>(0x0226DBCC, self);
    gabi::at<ResultObject02566748>(result)->mField0xC1B = 1;
    u32 flaggedObject = gabi::call<u32>(0x0211CF98, (u32)*gabi::at<be<u32>>(0x100B5F3C));
    gabi::at<FlaggedObject02566748>(flaggedObject)->mFlag0x14 = 1;
}

VERIFY(0x02566748, markField0xC1B_02566748);
