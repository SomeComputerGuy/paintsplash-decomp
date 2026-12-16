#include "paintsplash.h"

struct Holder02733308 {
    u8 _pad0xA0[0xA0];
    be<u32> mTable0xA0;
    be<u32> mCount0xA4;
};

struct OutPair02733308 {
    be<u32> mHigh0x0;
    be<u32> mLow0x4;
};

PAINTSPLASH_OFFSET(Holder02733308, mTable0xA0, 0xA0);
PAINTSPLASH_OFFSET(Holder02733308, mCount0xA4, 0xA4);

static u32 sumTableEntries02733308_02733308(Holder02733308* holder, OutPair02733308* out)
{
    PAINTSPLASH_FUNC(0x02733308, u32, holder, out);
    if (out == nullptr) return 0xFF676984u;
    u64 sum = 0u; u32 found = 0u;
        for (u32 index = 0u; (s32)index < (s32)holder->mCount0xA4.get(); index++) {
        u32 entry = gabi::load<u32>(holder->mTable0xA0.get() + index * 4u);
        if (entry == 0u) continue;
        if (gabi::call<s32>(0x027359F8, entry) <= 0) continue;
        u32 transformed; transformed = gabi::call<u32>(0x02735AF8, gabi::load<u32>(holder->mTable0xA0.get() + index * 4u)), found = 1u;
        for (s32 j = (s32)index - 1; j >= 0; j--) {
            u32 previous = gabi::load<u32>(holder->mTable0xA0.get() + (u32)j * 4u);
            sum += gabi::call<u32>(0x0273546C, previous, 0xFFFFFFFFu);
        }
        sum += gabi::call<u32>(0x0273546C, gabi::load<u32>(holder->mTable0xA0.get() + index * 4u), transformed);
        break;
    }
    out->mHigh0x0.set((u32)(sum >> 32)), out->mLow0x4.set((u32)sum);
    return found;
}

VERIFY(0x02733308, sumTableEntries02733308_02733308);
