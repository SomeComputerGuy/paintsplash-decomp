#include "paintsplash.h"

struct TableEntry020E8CB4 {
    u8 _pad0xA8[0xA8];
    be<u32> mField0xA8;
};

struct Mid020E8CB4 {
    u8 _pad0x4[0x4];
    gptr<TableEntry020E8CB4> mNext0x4;
};

struct Source020E8CB4 {
    u8 _pad0x10C[0x10C];
    gptr<Mid020E8CB4> mNext0x10C;
};

struct Self020E8CB4 {
    u8 _pad0x4A8[0x4A8];
    be<u32> mIndex0x4A8;
};

struct ValueEntry020E8CB4 {
    u8 _pad0xCC[0xCC];
    be<u32> mValue0xCC;
};

PAINTSPLASH_OFFSET(TableEntry020E8CB4, mField0xA8, 0xA8);
PAINTSPLASH_OFFSET(Mid020E8CB4, mNext0x4, 0x4);
PAINTSPLASH_OFFSET(Source020E8CB4, mNext0x10C, 0x10C);
PAINTSPLASH_OFFSET(Self020E8CB4, mIndex0x4A8, 0x4A8);
PAINTSPLASH_OFFSET(ValueEntry020E8CB4, mValue0xCC, 0xCC);

static u32 resolveTableValue020E8CB4(Self020E8CB4* self, u32 value, Source020E8CB4* source)
{
    PAINTSPLASH_FUNC(0x020E8CB4, u32, self, value, source);
    gabi::Local<u32> savedValue;
    gabi::Local<u32> resolvedValue;
    gabi::store<u32>(savedValue.a, value);
    u32 raw = source->mNext0x10C.get()->mNext0x4.get()->mField0xA8;
    u32 entry = gabi::load<u32>((((raw << 2) | (raw >> 30)) & 0xFFFFFFFCu) + self->mIndex0x4A8);
    u32 found = gabi::at<ValueEntry020E8CB4>(entry)->mValue0xCC;
    gabi::store<u32>(resolvedValue.a, found);
    return gabi::call<u32>(0x020E8944, self, savedValue.get(), resolvedValue.get());
}

VERIFY(0x020E8CB4, resolveTableValue020E8CB4);
