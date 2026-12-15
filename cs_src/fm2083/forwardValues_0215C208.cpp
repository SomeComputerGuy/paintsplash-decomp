#include "paintsplash.h"

struct Other_0215C208 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
};

struct Mid_0215C208 {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
    u8 _pad0x124[0x530 - 0x124];
    be<u32> mField0x530;
    be<u32> mField0x534;
};

struct First_0215C208 {
    u8 _pad0x01[1];
    be<u8> mField0x01;
};

struct Self_0215C208 {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
};

struct Frame_0215C208 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
};

PAINTSPLASH_OFFSET(Other_0215C208, mWord0x00, 0x00);
PAINTSPLASH_OFFSET(Other_0215C208, mWord0x04, 0x04);
PAINTSPLASH_OFFSET(Mid_0215C208, mField0x120, 0x120);
PAINTSPLASH_OFFSET(Mid_0215C208, mField0x530, 0x530);
PAINTSPLASH_OFFSET(Mid_0215C208, mField0x534, 0x534);
PAINTSPLASH_OFFSET(First_0215C208, mField0x01, 0x01);
PAINTSPLASH_OFFSET(Self_0215C208, mField0x120, 0x120);

static void forwardValues_0215C208(Self_0215C208* self, u32 arg4, Other_0215C208* other, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x0215C208, void, self, arg4, other, arg6, arg7);
    First_0215C208* first = gabi::call<First_0215C208*>(0x02134AD0, gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x530)));
    if (first->mField0x01 == 0)
        return;
    if ((other->mWord0x00 | other->mWord0x04) == 0)
        return;
    if (gabi::call<s32>(0x02414A40, other) == 0)
        return;
    Mid_0215C208* mid = gabi::call<Mid_0215C208*>(0x02134D2C, gabi::call<u32>(0x02414A40, other));
    {
        gabi::FrameLocal<Frame_0215C208> frame(sizeof(Frame_0215C208));
        frame->mWord0x00 = mid->mField0x530, frame->mWord0x04 = mid->mField0x534;
        gabi::call<void>(0x02164468, first, arg4, frame.get(), arg6, arg7);
    }
    Mid_0215C208* mid2 = gabi::call<Mid_0215C208*>(0x02134D2C, gabi::call<u32>(0x02414A40, other));
    mid2->mField0x120 = mid2->mField0x120 | 4u, self->mField0x120 = self->mField0x120 | 4u;
}

VERIFY(0x0215C208, forwardValues_0215C208);
