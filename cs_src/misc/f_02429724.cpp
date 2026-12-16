#include "paintsplash.h"

struct Self02429724 {
    u8 _pad0x4[0x4];
    be<u32> mBegin0;
    be<u32> mEnd0;
    u8 _pad0xC[0x24 - 0xC];
    be<u32> mBegin1;
    be<u32> mEnd1;
};

PAINTSPLASH_OFFSET(Self02429724, mBegin0, 0x4);
PAINTSPLASH_OFFSET(Self02429724, mEnd0, 0x8);
PAINTSPLASH_OFFSET(Self02429724, mBegin1, 0x24);
PAINTSPLASH_OFFSET(Self02429724, mEnd1, 0x28);
PAINTSPLASH_SIZE(Self02429724, 0x2C);

static u32 find02429724(Self02429724* self, u32 mode, u32 target)
{
    PAINTSPLASH_FUNC(0x02429724, u32, self, mode, target);
    if (mode == 0) {
        u32 cursor = (u32)self->mEnd0;
        if (cursor == (u32)self->mBegin0) {
            return 0;
        }
        u32 begin = (u32)self->mBegin0;
        while (cursor != begin) {
            u32 elem = gabi::load<u32>(cursor - 4);
            if (gabi::call<u32>(0x02425C20, elem) == 0 && gabi::load<u32>(elem + 0x120) == 0 && elem != target) {
                break;
            }
            cursor -= 4;
        }
        if (cursor == begin) {
            return 0;
        }
        return gabi::load<u32>(cursor - 4);
    }
    if (mode == 1) {
        u32 cursor = (u32)self->mEnd1;
        if (cursor == (u32)self->mBegin1) {
            return 0;
        }
        u32 begin = (u32)self->mBegin1;
        while (cursor != begin) {
            u32 elem = gabi::load<u32>(cursor - 4);
            if (gabi::call<u32>(0x02425C20, elem) == 0 && (s32)gabi::load<u32>(elem + 0x120) == 1 && elem != target) {
                break;
            }
            cursor -= 4;
        }
        if (cursor == begin) {
            return 0;
        }
        return gabi::load<u32>(cursor - 4);
    }
    return 0;
}

VERIFY(0x02429724, find02429724);
