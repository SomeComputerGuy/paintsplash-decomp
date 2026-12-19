#include "paintsplash.h"
#include "g_globals.h"

struct Entry02401120 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
    u8 _pad0x18[0x18 - 0x14];
    be<f32> mField0x18;
};

struct Self02401120 {
    u8 _pad0x474[0x474];
    be<u32> mIndex0x474;
    u8 _pad0x480[0x480 - 0x478];
    be<u8> mField0x480;
    be<u8> mField0x481;
    u8 _pad0x49C[0x49C - 0x482];
    be<f32> mField0x49C;
};

PAINTSPLASH_OFFSET(Entry02401120, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Entry02401120, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self02401120, mIndex0x474, 0x474);
PAINTSPLASH_OFFSET(Self02401120, mField0x480, 0x480);
PAINTSPLASH_OFFSET(Self02401120, mField0x481, 0x481);

static void checkEntries02401120(Self02401120* self)
{
    PAINTSPLASH_FUNC(0x02401120, void, self);
    f32 limit = g_10043614.get(); f32 middle = gabi::call<f32>(0x024006C0, &self->mField0x49C);
    if (middle == limit) {
        u32 base = gabi::load<u32>(gabi::ea(self) + (u32)self->mIndex0x474 * 12u + 0x48u); s32 count = (s32)gabi::load<u32>(gabi::ea(self) + (u32)self->mIndex0x474 * 12u + 0x50u);
        if (count > 0) {
            bool found = false; u32 index = 0; u32 counter = (u32)count; u32 entryBase = base;
            while (true) {
                u32 loadOffset = index * 0x20u;
                Entry02401120* entry = gabi::at<Entry02401120>(base + loadOffset);
                if (entry->mField0x10 > limit) {
                    found = true; gabi::at<Entry02401120>(entryBase)->mField0x18 = limit;
                }
                entryBase += 0x20u; index++; counter--; if (counter == 0) break;
            }
            if (found) {
                self->mField0x481 = 1; self->mField0x480 = 1;
            }
        }
    }
}

VERIFY(0x02401120, checkEntries02401120);
