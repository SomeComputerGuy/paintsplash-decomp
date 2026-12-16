#include "paintsplash.h"

struct ResolvedOwner023C1F44 {
    gptr<void> mResolved0x0;
    gptr<void> mResolved0x4;
    u8 _pad0x4[0x4];
    be<u32> mField0xC;
    u8 _pad0x80[0x80];
    be<u32> mField0x90;
    u8 _pad0x28[0x28];
    be<u32> mValue0xBC;
};

struct OffsetSource023C1F44 {
    u8 _pad0x14[0x14];
    be<u32> mOffset0x14;
    be<u32> mOffset0x18;
};

PAINTSPLASH_OFFSET(ResolvedOwner023C1F44, mResolved0x0, 0x0);
PAINTSPLASH_OFFSET(ResolvedOwner023C1F44, mResolved0x4, 0x4);
PAINTSPLASH_OFFSET(ResolvedOwner023C1F44, mField0xC, 0xC);
PAINTSPLASH_OFFSET(ResolvedOwner023C1F44, mField0x90, 0x90);
PAINTSPLASH_OFFSET(ResolvedOwner023C1F44, mValue0xBC, 0xBC);
PAINTSPLASH_OFFSET(OffsetSource023C1F44, mOffset0x14, 0x14);
PAINTSPLASH_OFFSET(OffsetSource023C1F44, mOffset0x18, 0x18);

static void resolveOffsets023C1F44_023C1F44(ResolvedOwner023C1F44* self, OffsetSource023C1F44* source, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x023C1F44, void, self, source, index, value);
    u32 firstOffset = (self->mValue0xBC = value, source->mOffset0x14);
    u32 firstBase = firstOffset != 0 ? gabi::ea(source) + 0x14u + firstOffset : 0;
    u32 firstNode = firstBase + 0x8u + ((index << 4) & 0xFFFFFFF0u);
    u32 firstField = *gabi::at<be<u32>>(firstNode + 0x1Cu);
    u32 resolvedFirst = (self->mResolved0x0 = gabi::at<void>(firstField != 0 ? firstNode + 0x1Cu + firstField : 0), firstField != 0 ? firstNode + 0x1Cu + firstField : 0), secondOffset = source->mOffset0x18;
    u16 half = (secondOffset, *gabi::at<be<u16>>(resolvedFirst + 0xEu)); u32 secondBase = (half, secondOffset != 0 ? gabi::ea(source) + 0x18u + secondOffset : 0); u32 secondNode = secondBase + (((u32)half << 4) & 0xFFFFFFF0u);
    u32 secondField = *gabi::at<be<u32>>(secondNode + 0x24u);
    u32 resolvedSecond = secondField != 0 ? secondNode + 0x24u + secondField : 0;
    self->mResolved0x4 = gabi::at<void>(resolvedSecond), self->mField0xC = 0, gabi::call<void*>(0x0274DF3C, reinterpret_cast<u8*>(self) + 0x10, 0x10u);
    gabi::call<void*>(0x0274DF3C, reinterpret_cast<u8*>(self) + 0x50, 0x10u), self->mField0x90 = 0;
}

VERIFY(0x023C1F44, resolveOffsets023C1F44_023C1F44);
