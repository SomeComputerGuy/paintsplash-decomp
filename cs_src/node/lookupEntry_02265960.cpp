#include "paintsplash.h"

struct LookupHolder02265960 {
    be<u8> mField0x00;
    u8 _pad0x01[3];
    be<u32> mField0x04;
    be<f32> mField0x08;
    be<f32> mField0x0C;
    be<f32> mField0x10;
    be<u8> mField0x14;
    u8 _pad0x15[3];
    be<u32> mMatrix0x18[12];
};

struct LookupOwner02265960 {
    u8 _pad0x3B4[0x3B4];
    gptr<LookupHolder02265960> mHolder;
};

PAINTSPLASH_OFFSET(LookupOwner02265960, mHolder, 0x3B4);
PAINTSPLASH_OFFSET(LookupHolder02265960, mMatrix0x18, 0x18);

static void lookupEntry_02265960(LookupOwner02265960* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02265960, void, self, index);
    if (self->mHolder == nullptr) {
        return;
    }
    u32 managerResult = gabi::call<u32>(0x02290720, gabi::at<be<u32>>(0x100B5EFCu)->get());
    u32 limit = self->mHolder->mField0x04;
    if (index == limit) {
        self->mHolder->mField0x00 = 1, self->mHolder->mField0x04 = index;
        return;
    }
    u32 entryBase = managerResult + 0x1C8u;
    u32 low = *gabi::at<be<u32>>(entryBase);
    u32 recordAddress;
    f32 fieldAC;
    f32 fieldB0;
    f32 fieldB4;
    if (index < low) {
        recordAddress = *gabi::at<be<u32>>(entryBase + 0x0Cu) + index * 0x144u;
        fieldB4 = *gabi::at<be<f32>>(recordAddress + 0xB4u), fieldB0 = *gabi::at<be<f32>>(recordAddress + 0xB0u), fieldAC = *gabi::at<be<f32>>(recordAddress + 0xACu);
    } else {
        u32 table = *gabi::at<be<u32>>(entryBase + 0x2Cu);
        recordAddress = *gabi::at<be<u32>>(table + (index - low) * 4u);
        fieldB4 = *gabi::at<be<f32>>(recordAddress + 0xB4u), fieldAC = *gabi::at<be<f32>>(recordAddress + 0xACu), fieldB0 = *gabi::at<be<f32>>(recordAddress + 0xB0u);
    }
    LookupHolder02265960* holder = self->mHolder;
    holder->mField0x08 = fieldAC, holder->mField0x0C = fieldB0, holder->mField0x10 = fieldB4;
    if (*gabi::at<be<u8>>(recordAddress + 0x124u) != 0) {
        u32 dstBase = gabi::ea(self->mHolder) + 0x14u;
        for (u32 i = 0; i < 3u; i++) {
            u32 src = recordAddress + 0xC0u + i * 0x10u; u32 dst = dstBase + i * 0x10u;
            *gabi::at<be<u32>>(dst + 4u) = *gabi::at<be<u32>>(src + 4u), *gabi::at<be<u32>>(dst + 8u) = *gabi::at<be<u32>>(src + 8u),
            *gabi::at<be<u32>>(dst + 0x0Cu) = *gabi::at<be<u32>>(src + 0x0Cu), *gabi::at<be<u32>>(dst + 0x10u) = *gabi::at<be<u32>>(src + 0x10u);
        }
        self->mHolder->mField0x14 = 1;
    } else {
        self->mHolder->mField0x14 = 0;
    }
    self->mHolder->mField0x00 = 1, self->mHolder->mField0x04 = index;
}

VERIFY(0x02265960, lookupEntry_02265960);
