#include "paintsplash.h"

struct Local02281B08 {
    be<u32> mField0x0;
};

static const u32 localOffset02281B08 = 8;

static u32 computeMask02281B08(u32 self)
{
    PAINTSPLASH_FUNC(0x02281B08, u32, self);
    u32 inner = gabi::call<u32>(0x0225B5D8, self);
    u32 flags = gabi::load<u32>(inner + 0x28u);
    if ((flags & 1u) == 0) {
        return 0;
    }
    u32 result = 0, check = gabi::call<u32>(0x022650D8, self);
    if (((check ^ 1u) & 0xFFu) != 0) {
        u32 second = gabi::call<u32>(0x02259C48, self);
        if (second != 0) {
            gabi::FrameLocal<Local02281B08> local(localOffset02281B08);
            local->mField0x0 = 0x17u;
            gabi::call<void>(0x0228554C, second);
            u32 value = gabi::call<u32>(0x02281A58, self, local->mField0x0.get());
            result = (value & 0x20u) != 0 ? 0u : (1u << (value & 31u));
        }
    }
    return result;
}

VERIFY(0x02281B08, computeMask02281B08);
