#include "paintsplash.h"

static void dispatchFloatToTracks_02704F28(u32 sequence, u32 mask, u32 method, f32 value)
{
    PAINTSPLASH_FUNC(0x02704F28, void, sequence, mask, method, value);
    if (mask == 0) {
        return;
    }
    s32 slot = gabi::load<s16>(method + 2u); u32 target = gabi::load<u32>(method + 4u); s32 adjustment = gabi::load<s16>(method); u32 index = 0;
    do {
        if (mask & 1u) {
            u32 receiver = gabi::call<u32>(0x026F0D6C, sequence, index);
            if (receiver != 0) {
                u32 adjusted = receiver + (u32)adjustment; u32 fn = target;
                if (slot >= 0) {
                    fn = gabi::load<u32>(gabi::load<u32>(adjusted + (u32)(s16)target) + (u32)slot * 8u + 4u);
                }
                gabi::call_ptr<void>(fn, adjusted, value);
            }
        }
        index++;
        mask >>= 1; } while ((s32)index < 16 && mask != 0);
}

VERIFY(0x02704F28, dispatchFloatToTracks_02704F28);
