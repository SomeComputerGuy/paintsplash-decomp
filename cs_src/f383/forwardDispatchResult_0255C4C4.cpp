#include "paintsplash.h"

struct Holder0255C4C4 {
    u8 _pad0x204[0x204];
    gfn mField0x204;
};

struct Resolved0255C4C4 {
    u8 _pad0x974[0x974];
    gptr<Holder0255C4C4> mField0x974;
};

struct Flag0255C4C4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder0255C4C4, mField0x204, 0x204);
PAINTSPLASH_OFFSET(Resolved0255C4C4, mField0x974, 0x974);
PAINTSPLASH_OFFSET(Flag0255C4C4, mField0x14, 0x14);

static void markAndDispatch_0255C4C4(u32 selfAddr)
{
    PAINTSPLASH_FUNC(0x0255C4C4, void, selfAddr);
    u32 source = gabi::call<u32>(0x022DD0F4, gabi::load<u32>(0x100B5F0Cu)); if (source == 0u) { Flag0255C4C4* flag = gabi::call<Flag0255C4C4*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)); flag->mField0x14 = 0u; return; } Resolved0255C4C4* resolved = gabi::call<Resolved0255C4C4*>(0x0226DBCC, selfAddr); if (resolved == nullptr) { Flag0255C4C4* flag = gabi::call<Flag0255C4C4*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)); flag->mField0x14 = 1u; return; } u32 function = resolved->mField0x974->mField0x204.get(); u32 dispatched = gabi::call_ptr<u32>(function, resolved); Flag0255C4C4* flag = gabi::call<Flag0255C4C4*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)); flag->mField0x14 = dispatched;
}

VERIFY(0x0255C4C4, markAndDispatch_0255C4C4);
