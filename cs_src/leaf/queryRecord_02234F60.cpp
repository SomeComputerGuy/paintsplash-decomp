#include "paintsplash.h"

struct Vtable02234F60 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct Record02234F60 {
    u8 _pad0x34[0x34];
    gptr<Vtable02234F60> mVtable0x34;
};

struct Owner02234F60 {
    u8 _opaque[0x04];
};

PAINTSPLASH_OFFSET(Record02234F60, mVtable0x34, 0x34);
PAINTSPLASH_OFFSET(Vtable02234F60, mFunc0x1C, 0x1C);

static u32 queryRecord02234F60(Owner02234F60* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02234F60, u32, self, index);
    u32 offset = (((index << 2) | (index >> 30)) & ~3u);
    Record02234F60* record = gabi::at<Record02234F60>(gabi::load<u32>(gabi::ea(self) + offset + 4u));
    if (record == nullptr) return 0;
    u32 result = gabi::call_ptr<u32>(record->mVtable0x34->mFunc0x1C.get(), record);
    return (result ^ 1u) & 0xFFu;
}

VERIFY(0x02234F60, queryRecord02234F60);
