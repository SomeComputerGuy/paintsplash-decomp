#include "paintsplash.h"

struct EntrySumSub023BA6C8 {
    u8 _pad0x0[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    u8 _pad0x14[0x14];
};

struct EntrySumCtx023BA6C8 {
    be<u32> mField0x0;
    EntrySumSub023BA6C8 mSub0x4;
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(EntrySumCtx023BA6C8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(EntrySumCtx023BA6C8, mSub0x4, 0x4);
PAINTSPLASH_OFFSET(EntrySumCtx023BA6C8, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(EntrySumSub023BA6C8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(EntrySumSub023BA6C8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(EntrySumSub023BA6C8, mField0x10, 0x10);

static EntrySumCtx023BA6C8* computeEntrySum_023BA6C8(EntrySumCtx023BA6C8* self, const char* nameA, const char* nameB)
{
    PAINTSPLASH_FUNC(0x023BA6C8, EntrySumCtx023BA6C8*, self, nameA, nameB);
    if (self == nullptr) {
        self = gabi::call<EntrySumCtx023BA6C8*>(0x02413DACu, 0x30u);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x026A3850u, &self->mSub0x4);
    u32 node = gabi::call<u32>(0x02385160u, gabi::at<be<u32>>(0x100B5EC8u)->get(), nameA, 1u); u32 base = gabi::load<u32>(node + 0x2E8u); u32 baseBonus = gabi::load<u32>(base + 0x2Cu); u32 ptrArg = 0u;
    if (baseBonus != 0u) {
        ptrArg = base + 0x2Cu + baseBonus;
    }
    u32 found = gabi::call<u32>(0x026A11F0u, ptrArg, nameB); self->mField0x0 = found; u32 count = gabi::load<u8>(found + 8u); self->mSub0x4.mField0x10 = count;
    gabi::call<void>(0x026A38D0u, &self->mSub0x4);
    u32 alloc = gabi::call<u32>(0x02414110u, self->mSub0x4.mField0x8.get(), 0x100u); self->mField0x2C = alloc;
    gabi::call<void>(0x026A38F8u, &self->mSub0x4, alloc);
    gabi::call<void>(0x026A3960u, &self->mSub0x4, self->mSub0x4.mField0xC.get());
    u32 sum = 0u; u32 index = sum;
    if (count != 0u) {
        u32 offset = 0u;
        do {
            u32 entryBase = self->mField0x0; u32 entryBonus = gabi::load<u32>(entryBase + 0x3Cu); u32 entryArray = 0u;
            if (entryBonus != 0u) {
                entryArray = entryBase + 0x3Cu + entryBonus;
            }
            u32 entry = entryArray + offset; u32 typeByte = gabi::load<u8>(entry + 1u); u32 transformed = gabi::call<u32>(0x02386898u, typeByte);
            gabi::call<void>(0x026A3AD4u, &self->mSub0x4, self->mSub0x4.mField0xC.get(), index, 0u);
            gabi::call<void>(0x026A3B00u, &self->mSub0x4, self->mSub0x4.mField0xC.get(), index, transformed);
            gabi::call<void>(0x026A3BD8u, &self->mSub0x4, self->mSub0x4.mField0xC.get(), index, sum);
            s32 signedByte = (s32)gabi::load<s8>(entry + 3u);
            gabi::call<void>(0x026A3AA4u, &self->mSub0x4, self->mSub0x4.mField0xC.get(), index, signedByte);
            u32 delta = gabi::call<u32>(0x023868FCu, typeByte); offset += 4u; count -= 1u; index += 1u; sum += delta;
        } while (count != 0u);
    }
    gabi::call<void>(0x026A38A4u, &self->mSub0x4);
    return self;
}

VERIFY(0x023BA6C8, computeEntrySum_023BA6C8);
