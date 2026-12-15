#include "paintsplash.h"

struct Self021675B4 {
    u8 _pad0x40[0x40];
    u8 _pad0x48[0x8];
    be<u32> mIndex0x48;
    u8 _pad0x58CC[0x58CC - 0x4C];
    be<u32> mIndex0x58CC;
};

PAINTSPLASH_OFFSET(Self021675B4, mIndex0x48, 0x48);
PAINTSPLASH_OFFSET(Self021675B4, mIndex0x58CC, 0x58CC);

static void processAll021675B4(Self021675B4* self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x021675B4, void, self, arg2, arg3);
    u32 first = gabi::call<u32>(0x02166864, self), base = gabi::ea(self), index = self->mIndex0x48;
    if (gabi::call<s32>(0x021674A0, self) != 0) {
        gabi::call<void>(0x02162B8C, gabi::call<u32>(0x021669C4, self), arg2, arg3);
    }
    gabi::call<void>(0x02162B8C, first, arg2, arg3);
    if ((s32)index != -1) {
        u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
        u32 entry = gabi::at<be<u32>>(base + offset + 0x18u)->get();
        if (entry != 0) {
            gabi::call<void>(0x02162B8C, gabi::call<u32>(0x02134AD0, entry), arg2, arg3);
        }
    }
    if (gabi::call<s32>(0x02166C48, self) != 0) {
        u32 index2 = self->mIndex0x58CC;
        u32 offset1 = ((index2 << 2) | (index2 >> 30)) & 0xFFFFFFFCu;
        s32 link = (s32)gabi::at<be<u32>>(base + 0x40u + offset1 + 0xCu)->get();
        if (link != -1) {
            u32 offset2 = (((u32)link << 2) | ((u32)link >> 30)) & 0xFFFFFFFCu;
            u32 entry2 = gabi::at<be<u32>>(base + offset2 + 0x18u)->get();
            if (entry2 != 0) {
                gabi::call<void>(0x02162B8C, gabi::call<u32>(0x02134AD0, entry2), arg2, arg3);
            }
        }
    }
}

VERIFY(0x021675B4, processAll021675B4);
