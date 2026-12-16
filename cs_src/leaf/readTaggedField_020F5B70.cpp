#include "paintsplash.h"

struct TaggedEntry020F5B70 {
    be<u32> mTag0x00;
    be<u32> mField0x04;
};

struct TableHolder020F5B70 {
    u8 _pad0x1D70[0x1D70];
    be<u32> mTable0x1D70;
};

struct TaggedMid020F5B70 {
    u8 _pad0x9C[0x9C];
    be<s32> mIndex0x9C;
};

struct TaggedHolder020F5B70 {
    u8 _pad0x10[0x10];
    gptr<TableHolder020F5B70> mTableHolder0x10;
    u8 _pad0x14[0xD0 - 0x14];
    gptr<TaggedMid020F5B70> mMid0xD0;
};

PAINTSPLASH_OFFSET(TableHolder020F5B70, mTable0x1D70, 0x1D70);
PAINTSPLASH_OFFSET(TaggedMid020F5B70, mIndex0x9C, 0x9C);
PAINTSPLASH_OFFSET(TaggedHolder020F5B70, mTableHolder0x10, 0x10);
PAINTSPLASH_OFFSET(TaggedHolder020F5B70, mMid0xD0, 0xD0);

static u32 readTaggedField_020F5B70(const TaggedHolder020F5B70* self)
{
    PAINTSPLASH_FUNC(0x020F5B70, u32, self);
    TaggedMid020F5B70* mid = self->mMid0xD0.get();
    if (mid == nullptr)
        return 0;
    s32 index = mid->mIndex0x9C;
    if (index < 0)
        return 0;
    u32 table = self->mTableHolder0x10.get()->mTable0x1D70;
    u32 entryAddress = gabi::load<u32>(table + (u32)index * 4);
    TaggedEntry020F5B70* entry = gabi::at<TaggedEntry020F5B70>(entryAddress);
    if (entry->mTag0x00 > 0xBu)
        return entry->mField0x04;
    return entryAddress + 4;
}

VERIFY(0x020F5B70, readTaggedField_020F5B70);
