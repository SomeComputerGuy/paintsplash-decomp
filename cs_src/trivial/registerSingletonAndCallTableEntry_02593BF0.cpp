#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02593BF0 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct TableHolder02593BF0 {
    u8 _pad0x28[0x28];
    be<u32> mTable0x28;
};

PAINTSPLASH_OFFSET(Singleton02593BF0, mRegistered0x14, 0x14);
PAINTSPLASH_OFFSET(TableHolder02593BF0, mTable0x28, 0x28);

static u32 registerSingletonAndCallTableEntry_02593BF0(u32 index)
{
    PAINTSPLASH_FUNC(0x02593BF0, u32, index);
    TableHolder02593BF0* holder = gabi::call<TableHolder02593BF0*>(0x0265E8E0);
    Singleton02593BF0* singleton = gabi::call<Singleton02593BF0*>(0x0211CF98, g_100B5F3C.get());
    u32 entry;
    singleton->mRegistered0x14 = 1u, entry = gabi::load<u32>(holder->mTable0x28 + ((index << 2) & 0xFFFFFFFCu) + 0xB0u);
    return gabi::call<u32>(0x026730FC, entry);
}

VERIFY(0x02593BF0, registerSingletonAndCallTableEntry_02593BF0);
