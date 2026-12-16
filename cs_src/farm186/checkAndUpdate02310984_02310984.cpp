#include "paintsplash.h"

struct Self02310984 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<f32> mField0x10;
    be<u32> mField0x14;
};

struct Inner02310984 {
    u8 _pad0x70[0x70];
    gptr<be<u32>> mField0x70;
};

struct Local02310984 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0x8];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Self02310984, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self02310984, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self02310984, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Inner02310984, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Local02310984, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Local02310984, mField0x14, 0x14);

static void checkAndUpdate02310984(Self02310984* self)
{
    PAINTSPLASH_FUNC(0x02310984, void, self);
    u32 firstResult = gabi::call<u32>(0x02306A78, self);
    u32 result = gabi::call<u32>(0x02301BF8, firstResult);
    if (result) {
        return;
    }
    if (self->mField0x14) {
        u32 found = gabi::call<u32>(0x02306A78, self);
        Inner02310984* inner = gabi::at<Inner02310984>(found);
        u32 value = *gabi::at<be<u32>>(gabi::ea(inner->mField0x70.get()));
        gabi::call<void>(0x022F574C, (u32)self->mField0x14, value + 0x3Cu);
        gabi::call<void>(0x022F506C, (u32)self->mField0x14);
    }
    u32 global = *gabi::at<be<u32>>(0x100B5EF0u);
    u32 checked = gabi::call<u32>(0x02323844, global);
    if (checked) {
        gabi::call<void>(0x0225D560, checked, 1u, 1u, 1u);
    }
    gabi::Local<Local02310984> local;
    u32 global2 = *gabi::at<be<u32>>(0x100B5F04u);
    gabi::call<void>(0x022DEE38, local.get(), global2, 0u);
    u32 combined = (u32)local->mField0x0 | (u32)local->mField0x4;
    u32 clz = combined ? (u32)__builtin_clz(combined) : 32u;
    u32 shifted = ((clz << 27) | (clz >> 5)) & 0x07FFFFFFu;
    if (!shifted) {
        u32 found = gabi::call<u32>(0x02414A40, local.get());
        if (found) {
            u32 first = *gabi::at<be<u32>>(found);
            if (first) {
                u32 limit = *gabi::at<be<u32>>(found + 0x14);
                if (limit == (u32)local->mField0x8) {
                    u32 updated = gabi::call<u32>(0x0226DBCC, local.get());
                    gabi::call<void>(0x0225D560, updated, 1u, 1u, 1u);
                }
            }
        }
    }
    f32 floatValue = *gabi::at<be<f32>>(0x1003689Cu); self->mField0xC = 1; self->mField0x10 = floatValue;
}

VERIFY(0x02310984, checkAndUpdate02310984);
