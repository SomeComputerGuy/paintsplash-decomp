#include "paintsplash.h"

struct SlotSource023FE3E8 {
    be<u32> mField0x0;
};

struct SlotTarget023FE3E8 {
    u8 _pad0x0[0x4];
    be<u32> mField0x4;
};

struct SlotEntry023FE3E8 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SlotTarget023FE3E8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SlotEntry023FE3E8, mField0x8, 0x8);

struct SlotValues023FE3E8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static void insertSlotEntry_023FE3E8(SlotTarget023FE3E8* self, SlotSource023FE3E8* source, SlotValues023FE3E8* values)
{
    PAINTSPLASH_FUNC(0x023FE3E8, void, self, source, values);
    self->mField0x4 = source->mField0x0; u32 value = source->mField0x0;
    u32 scaled = (u32)(((u64)0xCCCCCCCDu * value) >> 32);
    scaled = ((scaled << 28) | (scaled >> 4)) & 0x0FFFFFFFu;
    u32 remainder = value - scaled * 20u;
    gabi::call<void>(0x023FBA84, self, source);
    u32 entryAddress = gabi::ea(self) + 0x3F7B18u + remainder * 0x4FCu;
    gabi::call<void>(0x02400008, entryAddress);
    SlotEntry023FE3E8* entry = gabi::at<SlotEntry023FE3E8>(entryAddress);
    entry->mField0x8 = values->mField0x0; entry->mField0xC = values->mField0x4; entry->mField0x10 = values->mField0x8; entry->mField0x14 = values->mField0xC;
    gabi::call<void>(0x02400B94, entryAddress, source);
    gabi::store<u8>(gabi::ea(self) + 0x3FDF2Cu + remainder, 1u);
}

VERIFY(0x023FE3E8, insertSlotEntry_023FE3E8);
