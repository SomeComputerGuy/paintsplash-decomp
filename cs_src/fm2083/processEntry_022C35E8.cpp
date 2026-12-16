#include "paintsplash.h"

struct Entry022C35E8 {
    u8 _pad0x00[8];
    be<u32> mValue0x08;
};

struct Inner022C35E8 {
    gptr<Entry022C35E8> mEntry0x00;
    be<u32> mLimit0x04;
    u8 _pad0x08[4];
    be<u32> mField0x0C;
    be<u32> mField0x10;
    be<u8> mActive0x14;
};

struct Self022C35E8 {
    u8 _pad0x00[0xBA8];
    be<u8> mEnabled0xBA8;
};

struct Pair022C35E8 {
    be<u32> mFirst0x00;
    be<u32> mSecond0x04;
};

PAINTSPLASH_OFFSET(Entry022C35E8, mValue0x08, 0x08);
PAINTSPLASH_OFFSET(Inner022C35E8, mEntry0x00, 0x00);
PAINTSPLASH_OFFSET(Inner022C35E8, mLimit0x04, 0x04);
PAINTSPLASH_OFFSET(Inner022C35E8, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Inner022C35E8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Inner022C35E8, mActive0x14, 0x14);
PAINTSPLASH_OFFSET(Self022C35E8, mEnabled0xBA8, 0xBA8);

static void processEntry022C35E8(Self022C35E8* self, s32 mode)
{
    PAINTSPLASH_FUNC(0x022C35E8, void, self, mode);
    if (self->mEnabled0xBA8 == 0)
        return;
    Inner022C35E8* inner = gabi::at<Inner022C35E8>(gabi::ea(self) + 0xB94);
    Entry022C35E8* entry = inner->mEntry0x00;
    if (entry != nullptr && entry->mValue0x08 == inner->mLimit0x04) {
        u32 global = gabi::load<u32>(0x100B5F28);
        if (mode != 0)
            gabi::call<void>(0x02230048, global, entry);
        else
            gabi::call<void>(0x02230094, global, entry);
        inner->mActive0x14 = 0;
    }
    if ((inner->mField0x0C | inner->mField0x10) == 0)
        return;
    if (gabi::call<u32>(0x02414A40, &inner->mField0x0C) == 0)
        return;
    gabi::FrameLocal<Pair022C35E8> local(sizeof(Pair022C35E8));
    local->mFirst0x00 = inner->mField0x0C, local->mSecond0x04 = inner->mField0x10;
    gabi::call<void>(0x0226105C, self, local.get(), 0u);
    inner->mField0x0C = 0, inner->mField0x10 = 0;
}

VERIFY(0x022C35E8, processEntry022C35E8);
