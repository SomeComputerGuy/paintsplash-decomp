#include "paintsplash.h"

struct NodeWrap026D6EF8 {
    be<u32> mWord0x0; u8 _pad0x4[0xAA]; be<u8> mByte0xAE; u8 _pad0xAF[0x199];
    be<u32> mField0x248; be<u32> mField0x24C;
};
struct Self026D6EF8 { u8 _pad0x0[0xC]; be<u32> mField0xC; gptr<NodeWrap026D6EF8> mField0x10; };
struct Entry026D6EF8 { be<u32> mField0x0; be<u32> mField0x4; be<u32> mField0x8; };
struct Node026D6EF8 { be<u32> mField0x0; be<u32> mField0x4; };
struct Local026D6EF8 {
    be<u32> mField0x0; be<u32> mField0x4; be<u32> mField0x8; be<u32> mField0xC;
    be<u32> mField0x10; be<u32> mField0x14; be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(NodeWrap026D6EF8, mWord0x0, 0x0); PAINTSPLASH_OFFSET(NodeWrap026D6EF8, mByte0xAE, 0xAE);
PAINTSPLASH_OFFSET(NodeWrap026D6EF8, mField0x248, 0x248); PAINTSPLASH_OFFSET(NodeWrap026D6EF8, mField0x24C, 0x24C);
PAINTSPLASH_OFFSET(Self026D6EF8, mField0xC, 0xC); PAINTSPLASH_OFFSET(Self026D6EF8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Entry026D6EF8, mField0x0, 0x0); PAINTSPLASH_OFFSET(Entry026D6EF8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Entry026D6EF8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Node026D6EF8, mField0x0, 0x0); PAINTSPLASH_OFFSET(Node026D6EF8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Local026D6EF8, mField0x0, 0x0); PAINTSPLASH_OFFSET(Local026D6EF8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Local026D6EF8, mField0x8, 0x8); PAINTSPLASH_OFFSET(Local026D6EF8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Local026D6EF8, mField0x10, 0x10); PAINTSPLASH_OFFSET(Local026D6EF8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Local026D6EF8, mField0x18, 0x18);

static void initializeAndTraverseTable_026D6EF8(Self026D6EF8* self, s32 arg4)
{
    PAINTSPLASH_FUNC(0x026D6EF8, void, self, arg4);
    gabi::FrameLocal<Local026D6EF8> local(8);
    u32 flags = self->mField0xC;
    if (flags < 2u) return;
    Entry026D6EF8* table = gabi::at<Entry026D6EF8>(0x1016A17Cu);
    if (*gabi::at<be<u32>>(0x1017455Cu) == 0) {
        *gabi::at<be<u32>>(0x1017455Cu) = 1;
        gabi::call<void>(0x02745FEC, table, 0x80u, 0xCu, gabi::at<u8>(0x026EA538u));
        flags = self->mField0xC;
    }
    if ((s32)flags != 0) {
        while (true) {
            NodeWrap026D6EF8* wrap = gabi::at<NodeWrap026D6EF8>(gabi::ea(self->mField0x10.get()) - 0x248u); u32 node = gabi::ea(wrap) + 0x248u; local->mField0x0 = node;
            gabi::call<void>(0x02696688, &self->mField0xC, &local->mField0x0);
            u32 sum = wrap->mWord0x0 + (u32)wrap->mByte0xAE; s32 clamped = 127; if ((s32)sum <= 127) clamped = (s32)sum < 0 ? 0 : (s32)sum; Entry026D6EF8* entry = gabi::at<Entry026D6EF8>(0x1016A17Cu + (u32)clamped * 12u); local->mField0x4 = gabi::ea(entry) + 4u;
            gabi::call<void>(0x026965E0, entry, &local->mField0x4, gabi::at<Node026D6EF8>(node));
            if ((s32)self->mField0xC == 0) break;
        }
    }
    u32 index = 0;
    while (true) {
        Entry026D6EF8* entry = gabi::at<Entry026D6EF8>(0x1016A17Cu + index * 12u);
        while ((s32)entry->mField0x0 != 0) {
            if (arg4 != 0) {
                u32 value = entry->mField0x8; local->mField0xC = value; local->mField0x8 = value;
                gabi::call<void>(0x02696688, entry, &local->mField0xC);
                local->mField0x10 = gabi::ea(self) + 0x10u;
                gabi::call<void>(0x026965E0, &self->mField0xC, &local->mField0x10, gabi::at<Node026D6EF8>(value));
            } else {
                u32 value = entry->mField0x4; local->mField0x14 = value;
                gabi::call<void>(0x02696688, entry, &local->mField0x14);
                local->mField0x18 = gabi::ea(self) + 0x10u;
                gabi::call<void>(0x026965E0, &self->mField0xC, &local->mField0x18, gabi::at<Node026D6EF8>(value));
            }
        }
        index++;
        if ((s32)index >= 128) break;
    }
}

VERIFY(0x026D6EF8, initializeAndTraverseTable_026D6EF8);
