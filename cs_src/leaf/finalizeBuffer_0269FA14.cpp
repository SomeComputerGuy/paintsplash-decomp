#include "paintsplash.h"

struct Obj0269FA14 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x10[0x10 - 0x08];
    be<u32> mField0x10;
    u8 _pad0x38[0x38 - 0x14];
    be<u32> mField0x38;
};

struct Table0269FA14 {
    u8 _pad0x02[0x02];
    be<u16> mField0x02;
    u8 _pad0x1F[0x1F - 0x04];
    be<s8> mField0x1F;
    u8 _pad0x4C[0x4C - 0x20];
    be<u32> mField0x4C;
};

PAINTSPLASH_OFFSET(Obj0269FA14, mField0x4, 0x04);
PAINTSPLASH_OFFSET(Obj0269FA14, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Obj0269FA14, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Table0269FA14, mField0x02, 0x02);
PAINTSPLASH_OFFSET(Table0269FA14, mField0x1F, 0x1F);
PAINTSPLASH_OFFSET(Table0269FA14, mField0x4C, 0x4C);

static constexpr u32 kEntryBaseOffset0269FA14 = 0x4Cu;
static constexpr u32 kRound0269FA14 = 0x1Fu;
static constexpr u32 kRotLeft0269FA14 = 4u;
static constexpr u32 kRotRight0269FA14 = 28u;
static constexpr u32 kAlignMask0269FA14 = 0xFFFFFFF0u;
static constexpr u32 kDcMask0269FA14 = 0xFFFFFFE0u;
static constexpr u32 kMemsetLeft0269FA14 = 29u;
static constexpr u32 kMemsetRight0269FA14 = 3u;
static constexpr u32 kMemsetMask0269FA14 = 0x1FFFFFFCu;
static constexpr u32 kFlagClearMask0269FA14 = 0xFFFFFFFBu;
static constexpr u32 kEntryWordOffset0269FA14 = 2u;
static constexpr u32 kSelfInnerOffset0269FA14 = 0x1Cu;
static constexpr u32 kZero0269FA14 = 0u;
static constexpr u32 kOne0269FA14 = 1u;

static u32 finalizeBuffer0269FA14(Obj0269FA14* self, u32 arg1, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0269FA14, u32, self, arg1, arg2);
    u32 coverage = gabi::call<u32>(0x0269F9CC, self); if (coverage > arg2) return kZero0269FA14; Table0269FA14* table = gabi::at<Table0269FA14>(self->mField0x0); self->mField0x38 = arg1; s32 shift = (s32)table->mField0x1F;
    if (shift >= (s32)kZero0269FA14) {
        u32 field4C = table->mField0x4C; u32 base = gabi::ea(table) + kEntryBaseOffset0269FA14; u32 offset = kZero0269FA14; if ((s32)field4C != kZero0269FA14) offset = base + field4C;
        u32 aligned = (((u32)shift << kRotLeft0269FA14) | ((u32)shift >> kRotRight0269FA14)) & kAlignMask0269FA14; u32 entryAddr = offset + aligned;
        u16 sizeWord = gabi::at<Table0269FA14>(entryAddr)->mField0x02;
        if ((s32)sizeWord != kZero0269FA14) {
            u32 dcSize = (u32)sizeWord + kRound0269FA14; dcSize &= kDcMask0269FA14; gabi::call<void>(0xC00043F0u, arg1, dcSize);
        }
        u32 flags = self->mField0x4; table = gabi::at<Table0269FA14>(self->mField0x0); flags &= kFlagClearMask0269FA14; self->mField0x4 = flags;
    }
    u16 memsetWord = table->mField0x02; u32 dest = self->mField0x10; u32 sizePlus = (u32)memsetWord + kRound0269FA14; u32 memsetSize = ((sizePlus << kMemsetLeft0269FA14) | (sizePlus >> kMemsetRight0269FA14)) & kMemsetMask0269FA14; gabi::call<void>(0xC0004898u, dest, kZero0269FA14, memsetSize);
    gabi::call<void>(0x026997E4, reinterpret_cast<u8*>(self) + kSelfInnerOffset0269FA14, arg1, arg2, kOne0269FA14); gabi::call<void>(0x0269A234, reinterpret_cast<u8*>(self) + kSelfInnerOffset0269FA14, kZero0269FA14);
    u32 flags = self->mField0x4; flags |= kOne0269FA14; self->mField0x4 = flags;
    return kOne0269FA14;
}

VERIFY(0x0269FA14, finalizeBuffer0269FA14);
