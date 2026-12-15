#include "paintsplash.h"

struct FlaggedObject0231B2C4 {
    u8 _pad0x4[0x4];
    be<u32> mFlags;
};

PAINTSPLASH_OFFSET(FlaggedObject0231B2C4, mFlags, 0x4);

static u32 updateObjectFlags_0231B2C4(u32 self, s32 modeA, s32 modeB)
{
    PAINTSPLASH_FUNC(0x0231B2C4, u32, self, modeA, modeB);
    if (modeA != 0) {
        u32 object = gabi::call<u32>(0x0231B2BC, self);
        gabi::at<FlaggedObject0231B2C4>(object)->mFlags |= 0x40000u;
        object = gabi::call<u32>(0x0231B2BC, self);
        gabi::at<FlaggedObject0231B2C4>(object)->mFlags &= 0xFFF7FFFFu;
        return object;
    }
    if (modeB == 0) {
        u32 object = gabi::call<u32>(0x0231B2BC, self);
        gabi::at<FlaggedObject0231B2C4>(object)->mFlags |= 0x80000u;
        return object;
    }
    f32 constant = gabi::at<be<f32>>(0x1003773Cu)[0];
    gabi::call<void>(0x0226335C, self, constant);
    u32 object = gabi::call<u32>(0x0231B2BC, self);
    gabi::at<FlaggedObject0231B2C4>(object)->mFlags &= 0xFFF3FFFFu;
    return object;
}

VERIFY(0x0231B2C4, updateObjectFlags_0231B2C4);
