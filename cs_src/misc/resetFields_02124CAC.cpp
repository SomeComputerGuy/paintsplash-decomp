#include "paintsplash.h"

struct ResetresetFields_02124CAC {
    u8 _pad0x4[4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(ResetresetFields_02124CAC, mField0xC, 0xC);

static u32 resetFields_02124CAC(u32 unused, u32 object)
{
    PAINTSPLASH_FUNC(0x02124CAC, u32, unused, object);
    gabi::call<void>(0x02383224, gabi::at<be<u32>>(0x100B5EC8u)->get(), gabi::at<ResetresetFields_02124CAC>(object)->mField0xC.get()), gabi::at<ResetresetFields_02124CAC>(object)->mField0x8 = 0, gabi::at<ResetresetFields_02124CAC>(object)->mField0xC = 0;
    u32 result = gabi::call<u32>(0x023832F8, gabi::at<be<u32>>(0x100B5EC8u)->get(), gabi::at<ResetresetFields_02124CAC>(object)->mField0x4.get());
    gabi::at<ResetresetFields_02124CAC>(object)->mField0x4 = 0;
    return result;
}

VERIFY(0x02124CAC, resetFields_02124CAC);
