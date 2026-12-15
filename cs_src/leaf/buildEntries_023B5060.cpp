#include "paintsplash.h"

struct Entry023B5060 {
    be<u32> mIndices0x00[3];
};

struct Table023B5060 {
    Entry023B5060 mEntries[6];
};

struct Object023B5060 {
    u8 _pad0x78[0x78];
    be<u32> mCount0x78;
    be<u32> mField0x7C;
};

struct Source023B5060 {
    u8 _opaque;
};

struct Extra023B5060 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Entry023B5060, mIndices0x00, 0x00);
PAINTSPLASH_SIZE(Entry023B5060, 12);
PAINTSPLASH_SIZE(Table023B5060, 72);
PAINTSPLASH_OFFSET(Object023B5060, mCount0x78, 0x78);
PAINTSPLASH_OFFSET(Object023B5060, mField0x7C, 0x7C);

static constexpr u32 kBuildCall023B5060 = 0x023B824Cu;
static constexpr u32 kConvertCall023B5060 = 0x023B4338u;
static constexpr u32 kAssembleCall023B5060 = 0x0269C028u;
static constexpr u32 kSecondOffset023B5060 = 0xCu;
static constexpr u32 kGlobalTable023B5060 = 0x1003F57Cu;
static constexpr u32 kEntryCount023B5060 = 6u;
static constexpr u32 kEntryStride023B5060 = 12u;
static constexpr u32 kDestBaseOffset023B5060 = 0x18u;
static constexpr u32 kDestStride023B5060 = 16u;

static void buildEntries023B5060(Object023B5060* self, Source023B5060* source, Extra023B5060* extra)
{
    PAINTSPLASH_FUNC(0x023B5060, void, self, source, extra);
    gabi::Local<Entry023B5060> first; gabi::Local<Entry023B5060> second; gabi::call<void>(kBuildCall023B5060, first.get(), second.get(), source, extra); gabi::call<void>(kConvertCall023B5060, self, first.get()); gabi::call<void>(kConvertCall023B5060, gabi::at<Object023B5060>(gabi::ea(self) + kSecondOffset023B5060), second.get()); gabi::Local<Table023B5060> table; Entry023B5060* globalTable = gabi::at<Entry023B5060>(kGlobalTable023B5060);
    for (u32 i = 0u; i != kEntryCount023B5060; i++) {
        table->mEntries[i].mIndices0x00[0] = globalTable[i].mIndices0x00[0]; table->mEntries[i].mIndices0x00[1] = globalTable[i].mIndices0x00[1]; table->mEntries[i].mIndices0x00[2] = globalTable[i].mIndices0x00[2];
    }
    gabi::Local<Entry023B5060> converted0;
    gabi::Local<Entry023B5060> converted1;
    gabi::Local<Entry023B5060> converted2;
    for (u32 i = 0u; i != kEntryCount023B5060; i++) {
        u32 index0 = table->mEntries[i].mIndices0x00[0]; gabi::call<void>(kConvertCall023B5060, converted0.get(), gabi::at<Entry023B5060>(gabi::ea(source) + index0 * kEntryStride023B5060)); u32 index1 = table->mEntries[i].mIndices0x00[1];
        gabi::call<void>(kConvertCall023B5060, converted1.get(), gabi::at<Entry023B5060>(gabi::ea(source) + index1 * kEntryStride023B5060)); u32 index2 = table->mEntries[i].mIndices0x00[2];
        gabi::call<void>(kConvertCall023B5060, converted2.get(), gabi::at<Entry023B5060>(gabi::ea(source) + index2 * kEntryStride023B5060)); gabi::call<void>(kAssembleCall023B5060, gabi::at<Object023B5060>(gabi::ea(self) + kDestBaseOffset023B5060 + i * kDestStride023B5060), converted0.get(), converted1.get(), converted2.get());
    }
    self->mCount0x78 = kEntryCount023B5060; self->mField0x7C = 0u;
}

VERIFY(0x023B5060, buildEntries023B5060);
