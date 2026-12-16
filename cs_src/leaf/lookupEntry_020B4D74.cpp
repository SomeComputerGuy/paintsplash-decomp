#include "paintsplash.h"

struct Entry020B4D74 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    u8 _pad0x08[0x14];
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u8> mField0x28;
    be<u8> mField0x29;
};

struct Object020B4D74 {
    u8 _pad0x20[0x20];
    be<u32> mBase0x20;
    be<u32> mCount0x24;
    u8 _pad0x28[0x104];
    be<u32> mField0x12C;
};

struct U32Out020B4D74 {
    be<u32> mValue;
};

struct U8Out020B4D74 {
    be<u8> mValue;
};

PAINTSPLASH_OFFSET(Entry020B4D74, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Entry020B4D74, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Entry020B4D74, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Entry020B4D74, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Entry020B4D74, mField0x29, 0x29);
PAINTSPLASH_OFFSET(Object020B4D74, mBase0x20, 0x20);
PAINTSPLASH_OFFSET(Object020B4D74, mCount0x24, 0x24);
PAINTSPLASH_OFFSET(Object020B4D74, mField0x12C, 0x12C);

static constexpr u32 kFailReturn020B4D74 = 0xFFFFFFFBu;
static constexpr u32 kIndexShift020B4D74 = 2u;
static constexpr u32 kIndexMask020B4D74 = 0xFFFFFFFCu;
static constexpr u32 kFieldThreshold020B4D74 = 11u;
static constexpr u32 kFirstFieldOffset020B4D74 = 4u;
static constexpr u32 kConvertCall020B4D74 = 0x020D99C0u;
static constexpr u32 kEntryArgOffset020B4D74 = 0x10u;
static constexpr u32 kTopBitShift020B4D74 = 31u;
static constexpr u32 kTopBitMask020B4D74 = 1u;

static u32 lookupEntry020B4D74(Object020B4D74* self, u32 index, U32Out020B4D74* out0, U32Out020B4D74* out1, U8Out020B4D74* outByte0, U8Out020B4D74* outByte1, U32Out020B4D74* out2, U8Out020B4D74* outByte2, U32Out020B4D74* out3)
{
    PAINTSPLASH_FUNC(0x020B4D74, u32, self, index, out0, out1, outByte0, outByte1, out2, outByte2, out3);
    if (index >= (u32)self->mCount0x24) return kFailReturn020B4D74; u32 entryAddress = (u32)self->mBase0x20 + ((index << kIndexShift020B4D74) & kIndexMask020B4D74); u32 entryPointer = *gabi::at<be<u32>>(entryAddress); Entry020B4D74* entry = gabi::at<Entry020B4D74>(entryPointer);
    if (out0 != nullptr) { if ((u32)entry->mField0x00 > kFieldThreshold020B4D74) out0->mValue = entry->mField0x04; else out0->mValue = entryPointer + kFirstFieldOffset020B4D74; } if (out1 != nullptr) { u32 converted = gabi::call<u32>(kConvertCall020B4D74, (u32)self->mField0x12C, gabi::at<Entry020B4D74>(entryPointer + kEntryArgOffset020B4D74)); out1->mValue = converted; }
    if (outByte0 != nullptr) outByte0->mValue = entry->mField0x28; if (outByte1 != nullptr) outByte1->mValue = entry->mField0x29; if (out2 != nullptr) out2->mValue = entry->mField0x20; if (outByte2 != nullptr) outByte2->mValue = (u8)(((u32)entry->mField0x1C >> kTopBitShift020B4D74) & kTopBitMask020B4D74); if (out3 != nullptr) out3->mValue = entry->mField0x24;
    return 0u;
}

VERIFY(0x020B4D74, lookupEntry020B4D74);
