#include "paintsplash.h"

struct Self021D9788 {
    be<u32> mSrc0;
    be<u32> mAccepted4;
    be<u32> mField8;
    be<u32> mField0xC;
    be<u32> mItems0x10;
    u8 _pad0x14[0x400];
    be<u8> mFlag0x414;
};

struct Src021D9788 {
    u8 _pad0x4174[0x4174];
    be<u32> mBase0x4174;
    be<u32> mField0x4178;
    be<u32> mCount0x417C;
};

struct Entry021D9788 {
    be<s16> mS16_0;
    u8 _pad2[2];
    be<u32> mField4;
    be<u32> mMask8;
    u8 _pad12[4];
    be<f32> mFloat0x10;
    be<f32> mFloat0x14;
};

PAINTSPLASH_OFFSET(Self021D9788, mSrc0, 0x0);
PAINTSPLASH_OFFSET(Self021D9788, mAccepted4, 0x4);
PAINTSPLASH_OFFSET(Self021D9788, mField8, 0x8);
PAINTSPLASH_OFFSET(Self021D9788, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self021D9788, mItems0x10, 0x10);
PAINTSPLASH_OFFSET(Self021D9788, mFlag0x414, 0x414);
PAINTSPLASH_OFFSET(Src021D9788, mBase0x4174, 0x4174);
PAINTSPLASH_OFFSET(Src021D9788, mField0x4178, 0x4178);
PAINTSPLASH_OFFSET(Src021D9788, mCount0x417C, 0x417C);
PAINTSPLASH_OFFSET(Entry021D9788, mS16_0, 0x0);
PAINTSPLASH_OFFSET(Entry021D9788, mField4, 0x4);
PAINTSPLASH_OFFSET(Entry021D9788, mMask8, 0x8);
PAINTSPLASH_OFFSET(Entry021D9788, mFloat0x10, 0x10);
PAINTSPLASH_OFFSET(Entry021D9788, mFloat0x14, 0x14);

static void func_021D9788(Self021D9788* self, Src021D9788* src, u32 arg5, u32 arg6, u32 arg7, u32 arg8)
{
    PAINTSPLASH_FUNC(0x021D9788, void, self, src, arg5, arg6, arg7, arg8);
    self->mAccepted4 = 0; self->mFlag0x414 = (u8)self->mAccepted4; self->mSrc0 = gabi::ea(src); self->mField0xC = src->mField0x4178; self->mField8 = src->mBase0x4174; u32 acceptedSlot = 0;
    if (src->mCount0x417C == 0) {
        *gabi::at<be<u32>>(gabi::ea(self) + 0x10u + ((acceptedSlot << 2) & 0xFFFFFFFCu)) = 0xFFFFFFFFu;
        return;
    }
    f32 threshold = *gabi::at<be<f32>>(0x10021B68u); u32 i = 0; u32 offset = 0;
    for (;;) {
        *gabi::at<be<u32>>(gabi::ea(self) + 0x10u + ((acceptedSlot << 2) & 0xFFFFFFFCu)) = 0xFFFFFFFFu; Entry021D9788* entry = gabi::at<Entry021D9788>(src->mBase0x4174 + offset); bool accepted = false;
        if (entry->mFloat0x10 != threshold) {
            if ((arg6 & entry->mMask8) == 0) {
                f32 limit = *gabi::at<be<f32>>(0x100D6D38u);
                if (!(entry->mFloat0x14 < limit)) {
                    if (entry->mS16_0 >= 0) {
                        accepted = true;
                    } else if (arg8 == 0) {
                        u32 tmp = gabi::call<u32>(0x021E8C84, arg5, (u32)entry->mField4);
                        s32 result = gabi::call<s32>(0x021E8C58, arg5, tmp);
                        accepted = result == 0;
                    }
                }
            }
        }
        if (accepted) {
            acceptedSlot = self->mAccepted4; self->mAccepted4 = acceptedSlot + 1; *gabi::at<be<u32>>(gabi::ea(self) + 0x10u + (((self->mAccepted4 - 1u) << 2) & 0xFFFFFFFCu)) = i;
        }
        u32 count = src->mCount0x417C; i = i + 1; offset = offset + 0x40u; acceptedSlot = self->mAccepted4;
        if (!(i < count)) {
            break;
        }
    }
    *gabi::at<be<u32>>(gabi::ea(self) + 0x10u + ((acceptedSlot << 2) & 0xFFFFFFFCu)) = 0xFFFFFFFFu;
}

VERIFY(0x021D9788, func_021D9788);
