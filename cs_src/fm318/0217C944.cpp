#include "paintsplash.h"

struct Entry0217C944 {
    u8 _pad0x2A8[0x2A8];
    be<f32> mField0x2A8;
    be<f32> mField0x2AC;
    be<f32> mField0x2B0;
    be<f32> mField0x2B4;
    be<f32> mField0x2B8;
    be<f32> mField0x2BC;
    be<f32> mField0x2C0;
    be<f32> mField0x2C4;
    be<f32> mField0x2C8;
    be<f32> mField0x2CC;
    be<f32> mField0x2D0;
    be<f32> mField0x2D4;
    be<f32> mField0x2D8;
    be<f32> mField0x2DC;
    be<f32> mField0x2E0;
    be<f32> mField0x2E4;
    be<f32> mField0x2E8;
    be<f32> mField0x2EC;
    be<f32> mField0x2F0;
    be<f32> mField0x2F4;
    be<f32> mField0x2F8;
    be<u32> mField0x2FC;
    be<f32> mField0x300;
    be<f32> mField0x304;
    be<u32> mField0x308;
    be<u32> mField0x30C;
    be<u32> mField0x310;
    be<u32> mField0x314;
};

PAINTSPLASH_OFFSET(Entry0217C944, mField0x2A8, 0x2A8);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2AC, 0x2AC);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2B0, 0x2B0);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2B8, 0x2B8);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2BC, 0x2BC);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2C0, 0x2C0);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2C4, 0x2C4);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2C8, 0x2C8);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2CC, 0x2CC);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2D0, 0x2D0);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2D4, 0x2D4);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2D8, 0x2D8);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2DC, 0x2DC);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2E0, 0x2E0);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2E4, 0x2E4);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2E8, 0x2E8);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2F4, 0x2F4);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2F8, 0x2F8);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x2FC, 0x2FC);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x300, 0x300);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x304, 0x304);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x308, 0x308);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x30C, 0x30C);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x310, 0x310);
PAINTSPLASH_OFFSET(Entry0217C944, mField0x314, 0x314);

static void initEntries0217C944(u8* self)
{
    PAINTSPLASH_FUNC(0x0217C944, void, self);
    gabi::call<void>(0x0217B5F0, self); f32 firstValue = gabi::load<f32>(0x1001D604u); f32 secondValue = gabi::load<f32>(0x1001D60Cu);
    for (u32 i = 0u; i < 5u; ++i) {
        Entry0217C944* entry = gabi::at<Entry0217C944>(gabi::ea(self) + 0x260u + i * 0x318u); gabi::call<void>(0x0217B3A8, entry); gabi::call<void>(0x0213098C, gabi::at<u8>(gabi::ea(entry) + 0x270u));
        entry->mField0x2A8 = firstValue; entry->mField0x2AC = firstValue; entry->mField0x2B0 = firstValue; entry->mField0x2B4 = firstValue; entry->mField0x2B8 = firstValue; entry->mField0x2BC = firstValue; entry->mField0x2C0 = firstValue; entry->mField0x2C4 = firstValue; entry->mField0x2C8 = firstValue; entry->mField0x2CC = firstValue; entry->mField0x2D0 = firstValue; entry->mField0x2D4 = firstValue; entry->mField0x2D8 = secondValue; entry->mField0x2DC = secondValue; entry->mField0x2E0 = secondValue; entry->mField0x2E4 = secondValue; entry->mField0x2E8 = firstValue; entry->mField0x2EC = firstValue; entry->mField0x2F0 = firstValue; entry->mField0x2F4 = firstValue; entry->mField0x2F8 = firstValue; entry->mField0x2FC = 4u; entry->mField0x300 = firstValue; entry->mField0x304 = firstValue; entry->mField0x308 = 0u; entry->mField0x30C = 0u; entry->mField0x310 = 0u; entry->mField0x314 = 0u;
    }
}

VERIFY(0x0217C944, initEntries0217C944);
