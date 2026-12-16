#include "paintsplash.h"

struct Self02310CA8 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<f32> mField0x10;
};

struct Local02310CA8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0x8];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Self02310CA8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self02310CA8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Local02310CA8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Local02310CA8, mField0x14, 0x14);

static void checkAndUpdate02310CA8(Self02310CA8* self)
{
    PAINTSPLASH_FUNC(0x02310CA8, void, self);
    u32 firstResult = gabi::call<u32>(0x02306A78, self);
    u32 result = gabi::call<u32>(0x02301BF8, firstResult);
    if (result) {
        return;
    }
    u32 inner = gabi::call<u32>(0x02306A78, self);
    u32 field58 = *gabi::at<be<u32>>(inner + 0x58);
    if (field58) {
        gabi::call<void>(0x02304F38, field58, 1u);
        u32 innerAgain = gabi::call<u32>(0x02306A78, self);
        gabi::call<void>(0x02301AC8, innerAgain);
    }
    u32 global = *gabi::at<be<u32>>(0x100B5EF0u);
    u32 checked = gabi::call<u32>(0x02323844, global);
    if (checked) {
        gabi::call<void>(0x0225D57C, checked, 1u, 1u, 1u);
    }
    gabi::Local<Local02310CA8> local;
    u32 global2 = *gabi::at<be<u32>>(0x100B5F04u);
    gabi::call<void>(0x022DEE38, local.get(), global2, 0u);
    u32 combined = (u32)local->mField0x0 | (u32)local->mField0x4;
    u32 clz = combined ? (u32)__builtin_clz(combined) : 32u;
    u32 shifted = ((clz << 27) | (clz >> 5)) & 0x07FFFFFFu;
    if (!shifted) {
        u32 found = gabi::call<u32>(0x02414A40, local.get());
        if (found && *gabi::at<be<u32>>(found) && *gabi::at<be<u32>>(found + 0x14) == (u32)local->mField0x8) {
            u32 updated = gabi::call<u32>(0x0226DBCC, local.get());
            gabi::call<void>(0x0225D57C, updated, 1u, 1u, 1u);
        }
    }
    f32 floatValue = *gabi::at<be<f32>>(0x1003689Cu); self->mField0xC = 7; self->mField0x10 = floatValue;
}

VERIFY(0x02310CA8, checkAndUpdate02310CA8);
