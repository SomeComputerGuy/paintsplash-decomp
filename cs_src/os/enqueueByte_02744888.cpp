#include "paintsplash.h"

static u32 enqueueByte02744888(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x02744888, u32, self, value);
    gabi::cpu->r[11] = gabi::cpu->r[1];
    gabi::call<void>(0x0274E910);
    u32 firstBuffer = gabi::load<u32>(self + 0x20u);
    if (gabi::load<u32>(firstBuffer) != 0) {
        u32 secondBuffer = gabi::load<u32>(self + 0x30u);
        if ((s32)gabi::load<u32>(secondBuffer) > 0) {
            gabi::store<u32>(secondBuffer, gabi::load<u32>(secondBuffer) - 1u);
            u32 countBuffer = gabi::load<u32>(self + 0x20u);
            u32 count = gabi::load<u32>(countBuffer);
            gabi::store<u32>(countBuffer, count + 1u),
            gabi::store<u8>(count, (u8)value);
            u32 result = value & 0xFFu;
            gabi::call<void>(0x0274E968);
            return result;
        }
    }
    u32 function = gabi::load<u32>(gabi::load<u32>(self + 0x38u) + 0x24u);
    u32 result = gabi::call_ptr<u32>(function, self);
    gabi::call<void>(0x0274E968);
    return result;
}

VERIFY(0x02744888, enqueueByte02744888);
