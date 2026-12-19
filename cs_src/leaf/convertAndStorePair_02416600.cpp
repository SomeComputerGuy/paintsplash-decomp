#include "paintsplash.h"
#include "g_globals.h"

struct ConvertSlot02416600 {
    be<u32> mValue0x00;
};

static u32 convertAndStorePair_02416600(u32 self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02416600, u32, self, first, second);
    gabi::Local<ConvertSlot02416600> slot;
    u32 manager = g_100B5EC8.get();
    u32 hashed = gabi::call<u32>(0x02385674, manager, 0x10044044u);
    u32 diff = gabi::load<u32>(manager + 0x108u) ^ hashed;
    u32 leading = diff != 0u ? (u32)__builtin_clz(diff) : 32u;
    u32 hashBits = ((leading << 27) | (leading >> 5)) & 0x7FFFFFFu;
    u32 target;
    if (hashBits != 0u) {
        target = gabi::call<u32>(0x02631BDC, self, 0x10044048u);
    } else {
        target = gabi::call<u32>(0x02631C6C, self + 0xF8u, 0x10044050u, 0x10044048u);
    }
    if (target == 0u) return 0u;
    if (gabi::call<u32>(0x0262EF94, target) == 0u) return 0u; slot->mValue0x00 = (u32)gabi::ftoi(first);
    u32 convertedFirst = slot->mValue0x00;
    slot->mValue0x00 = (u32)gabi::ftoi(second);
    u32 convertedSecond = slot->mValue0x00;
    return gabi::call<u32>(0x0262EFD0, target, convertedFirst, convertedSecond) != 0u ? 1u : 0u;
}

VERIFY(0x02416600, convertAndStorePair_02416600);
