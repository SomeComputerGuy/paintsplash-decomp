#include "paintsplash.h"

struct Singleton02593880 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    u8 _pad0x24[4];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Singleton02593880, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Singleton02593880, mField0x28, 0x28);

static constexpr u32 kLockGlobalAddr = 0x100B5F3C;

static void registerKind1_02593880(u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02593880, void, index, value);
    Singleton02593880* singleton = gabi::at<Singleton02593880>(gabi::call<u32>(0x0265E8E0));
    u32 table = singleton->mField0x28;
    u32 entry = gabi::load<u32>(table + ((index << 2) & 0xFFFFFFFCu) + 0x10u);
    u32 holder = gabi::call<u32>(0x0265E8E0);
    u32 previous = gabi::call<u32>(0x026409F8, gabi::load<u32>(holder + 0x20u), value, index, 1u);
    gabi::call<void>(0x0263FF98, entry, 1u, previous);
    u32 locked = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kLockGlobalAddr));
    gabi::store<u32>(locked + 0x14u, 1u);
}

VERIFY(0x02593880, registerKind1_02593880);
