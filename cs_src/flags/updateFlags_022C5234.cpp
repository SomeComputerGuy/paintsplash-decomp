#include "paintsplash.h"

struct FlagTarget022C5234 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    u8 _pad0x1C[0x14];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(FlagTarget022C5234, mField0x18, 0x18);
PAINTSPLASH_OFFSET(FlagTarget022C5234, mField0x30, 0x30);

struct ByteTarget022C5234 {
    be<u8> mField0x0;
};

PAINTSPLASH_OFFSET(ByteTarget022C5234, mField0x0, 0x0);

struct FlagOwner022C5234 {
    u8 _pad0x3B4[0x3B4];
    gptr<ByteTarget022C5234> mBytePtr0x3B4;
    u8 _pad0x3B8[0x97C - 0x3B8];
    be<u32> mFlags0x97C;
    u8 _pad0x980;
    be<u8> mGate0x981;
};

PAINTSPLASH_OFFSET(FlagOwner022C5234, mBytePtr0x3B4, 0x3B4);
PAINTSPLASH_OFFSET(FlagOwner022C5234, mFlags0x97C, 0x97C);
PAINTSPLASH_OFFSET(FlagOwner022C5234, mGate0x981, 0x981);

static void updateFlags_022C5234(FlagOwner022C5234* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x022C5234, void, self, arg2);
    if (gabi::call<u32>(0x022C4344, self) != 0) {
        return;
    }
    if (arg2 != 0) {
        FlagTarget022C5234* target = gabi::call<FlagTarget022C5234*>(0x0225B5D8, self);
        target->mField0x18 = (u32)target->mField0x18 & 0xFFFDFFFFu;
        target = gabi::call<FlagTarget022C5234*>(0x0225B5D8, self);
        target->mField0x30 = (u32)target->mField0x30 & 0xFFFFFFFDu;
        target = gabi::call<FlagTarget022C5234*>(0x0225B5D8, self);
        target->mField0x30 = (u32)target->mField0x30 & 0xFFFFFFF7u;
        return;
    }
    ByteTarget022C5234* byteTarget = gabi::call<ByteTarget022C5234*>(0x02265714, self);
    if (byteTarget->mField0x0 != 0) {
        gabi::call<void>(0x022C3CD8, self, 0x4000u, 1u);
    }
    if (gabi::call<s32>(0x022C46DC, self, 0x4000u) != 0) {
        return;
    }
    FlagTarget022C5234* target = gabi::call<FlagTarget022C5234*>(0x0225B5D8, self);
    target->mField0x18 = (u32)target->mField0x18 | 0x20000u;
    target = gabi::call<FlagTarget022C5234*>(0x0225B5D8, self);
    target->mField0x30 = (u32)target->mField0x30 | 2u;
}

VERIFY(0x022C5234, updateFlags_022C5234);
