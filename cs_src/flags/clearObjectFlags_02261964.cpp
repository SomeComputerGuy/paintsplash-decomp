#include "paintsplash.h"

struct FlagTarget02261964 {
    u8 _pad0x05[5];
    be<u8> mField0x05;
};

struct FlagsObject02261964 {
    u8 _pad0x520[0x520];
    be<u32> mFlags0x520;
    u8 _pad0x538[0x538 - 0x524];
    be<u32> mField0x538;
    u8 _pad0x964[0x964 - 0x53C];
    be<u32> mField0x964;
};

PAINTSPLASH_OFFSET(FlagsObject02261964, mFlags0x520, 0x520);
PAINTSPLASH_OFFSET(FlagsObject02261964, mField0x538, 0x538);
PAINTSPLASH_OFFSET(FlagsObject02261964, mField0x964, 0x964);
PAINTSPLASH_OFFSET(FlagTarget02261964, mField0x05, 0x05);

static void clearObjectFlags_02261964(FlagsObject02261964* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x02261964, void, self, arg4, arg5, arg6);
    if (arg6 != 0) {
        self->mFlags0x520 = self->mFlags0x520 & 0xFFDFFFFFu;
        gabi::call<void>(0x0225C970, self);
    }
    if (arg4 != 0) {
        self->mField0x538 = self->mField0x538 & 0xFDFFFFFFu;
    }
    u32 target = self->mField0x964;
    if (arg5 != 0) {
        self->mFlags0x520 = self->mFlags0x520 & 0xFFEFFFFFu;
    }
    if (target != 0) {
        gabi::at<FlagTarget02261964>(target)->mField0x05 = 1;
    }
}

VERIFY(0x02261964, clearObjectFlags_02261964);
