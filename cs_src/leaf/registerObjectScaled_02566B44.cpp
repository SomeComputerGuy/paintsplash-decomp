#include "paintsplash.h"

struct ResultObject02566B44 {
    u8 _pad0xA30[0xA30];
    be<f32> mScale0xA30;
};

PAINTSPLASH_OFFSET(ResultObject02566B44, mScale0xA30, 0xA30);

struct FlaggedObject02566B44 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02566B44, mFlag0x14, 0x14);

static void registerObjectScaled_02566B44(u32 self)
{
    PAINTSPLASH_FUNC(0x02566B44, void, self);
    u32 result = gabi::call<u32>(0x0226DBCC, self);
    f32 scale = gabi::at<ResultObject02566B44>(result)->mScale0xA30;
    gabi::call<void>(0x022634A0, result, 0u, scale);
    u32 flaggedObject = gabi::call<u32>(0x0211CF98, (u32)*gabi::at<be<u32>>(0x100B5F3C));
    gabi::at<FlaggedObject02566B44>(flaggedObject)->mFlag0x14 = 1;
}

VERIFY(0x02566B44, registerObjectScaled_02566B44);
