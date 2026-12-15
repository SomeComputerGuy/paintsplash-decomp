#include "paintsplash.h"

struct PlayerInner02254F98 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct Player02254F98 {
    u8 _pad0x974[0x974];
    gptr<PlayerInner02254F98> mInner0x974;
};

PAINTSPLASH_OFFSET(PlayerInner02254F98, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Player02254F98, mInner0x974, 0x974);

static void callVirtualAndFollowup02254F98_02254F98(u32 unused, Player02254F98* self)
{
    PAINTSPLASH_FUNC(0x02254F98, void, unused, self);
    gabi::call_ptr<void>(self->mInner0x974->mFunc0x1C, self);
    gabi::call<void>(0x0225FBA8, self);
}

VERIFY(0x02254F98, callVirtualAndFollowup02254F98_02254F98);
