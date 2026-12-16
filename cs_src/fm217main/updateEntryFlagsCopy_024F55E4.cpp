#include "paintsplash.h"

struct Inner024F55E4 {
    u8 _pad0x34[0x34];
    be<s32> mField0x34;
    be<s32> mField0x38;
};

struct Entry024F55E4 {
    u8 _pad0x2[0x2];
    be<u16> mField0x2;
    be<s32> mField0x4;
    u8 _pad0x8[0x4];
    be<u16> mField0xC;
};

struct Src024F55E4 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
};

struct Self024F55E4 {
    gptr<Inner024F55E4> mInner;
    be<u16> mFlags;
    u8 _pad0x6[0x6];
    be<u32> mWordBase;
    u8 _pad0x10[0x18];
    be<u32> mDstBase;
};

PAINTSPLASH_OFFSET(Entry024F55E4, mField0x2, 0x2);
PAINTSPLASH_OFFSET(Entry024F55E4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Entry024F55E4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Inner024F55E4, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Src024F55E4, mWord0x8, 0x8);
PAINTSPLASH_OFFSET(Self024F55E4, mFlags, 0x4);
PAINTSPLASH_OFFSET(Self024F55E4, mWordBase, 0xC);
PAINTSPLASH_OFFSET(Self024F55E4, mDstBase, 0x28);

static void updateEntryFlagsCopy_024F55E4(Self024F55E4* self, u32 second, Src024F55E4* src)
{
    PAINTSPLASH_FUNC(0x024F55E4, void, self, second, src);
    Inner024F55E4* inner = self->mInner;
    s32 offset0x38 = inner->mField0x38; u32 index = 0;
    if (offset0x38 != 0) {
        index = gabi::ea(inner) + 0x38 + (u32)offset0x38;
    }
    index = gabi::call<u32>(0x026A117C, index, second);
    if ((s32)index < 0) {
        return;
    }
    Inner024F55E4* innerAgain = self->mInner;
    s32 offset0x34 = innerAgain->mField0x34; u32 base0x34 = 0;
    if (offset0x34 != 0) {
        base0x34 = gabi::ea(innerAgain) + 0x34 + (u32)offset0x34;
    }
    Entry024F55E4* entry = gabi::at<Entry024F55E4>(base0x34 + index * 20);
    if (entry->mField0x4 >= 0) {
        self->mFlags = self->mFlags | 0x4;
        gabi::store<u32>(self->mWordBase + (((u32)((s32)index >> 5) << 2) & 0xFFFFFFFCu), gabi::load<u32>(self->mWordBase + (((u32)((s32)index >> 5) << 2) & 0xFFFFFFFCu)) | (1u << (index & 31)));
        innerAgain = self->mInner;
    }
    s32 offset0x34Again = innerAgain->mField0x34; u32 base0x34Again = 0;
    if (offset0x34Again != 0) {
        base0x34Again = gabi::ea(innerAgain) + 0x34 + (u32)offset0x34Again;
    }
    u16 subIndex = entry->mField0xC;
    Entry024F55E4* subEntry = gabi::at<Entry024F55E4>(base0x34Again + (u32)subIndex * 20);
    if (subEntry->mField0x4 >= 0) {
        self->mFlags = self->mFlags | 0x4;
        gabi::store<u32>(self->mWordBase + (((u32)subIndex >> 5) << 2), gabi::load<u32>(self->mWordBase + (((u32)subIndex >> 5) << 2)) | (1u << (subIndex & 31)));
    }
    u32 dst = self->mDstBase + entry->mField0x2;
    if (dst != 0) {
        gabi::store<u32>(dst + 0, src->mWord0x0);
        gabi::store<u32>(dst + 4, src->mWord0x4);
        gabi::store<u32>(dst + 8, src->mWord0x8);
    }
}

VERIFY(0x024F55E4, updateEntryFlagsCopy_024F55E4);
