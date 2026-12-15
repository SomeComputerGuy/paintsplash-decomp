#include "paintsplash.h"

struct LocalTriple02573C68 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct FlagObj02573C68 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlagObj02573C68, mField0x14, 0x14);

static void fillAndDispatch_02573C68(u8* self)
{
    PAINTSPLASH_FUNC(0x02573C68, void, self);
    gabi::Local<LocalTriple02573C68> local;
    u32 bits = gabi::load<u32>(0x1007E564u);
    u8* first;
    (local->mField0x8 = local->mField0x4 = local->mField0x0 = bits, first = gabi::call<u8*>(0x022D9420, gabi::at<u8>(gabi::load<u32>(0x100B5EF4u))));
    if (first) {
        u8* second = gabi::call<u8*>(0x0225A598, first);
        if (second) {
            u8* mid = gabi::call<u8*>(0x0211E564, self);
            gabi::call<void>(0x021C7C9C, second, local.get(), mid);
        }
    }
    u32 global2 = gabi::load<u32>(0x100B5F20u);
    LocalTriple02573C68* dst = gabi::at<LocalTriple02573C68>(global2 + 0x8948u);
    FlagObj02573C68* flag;
    (dst->mField0x0 = (u32)local->mField0x0, dst->mField0x4 = (u32)local->mField0x4, dst->mField0x8 = (u32)local->mField0x8, flag = gabi::call<FlagObj02573C68*>(0x0211CF98, gabi::at<u8>(gabi::load<u32>(0x100B5F3Cu))), flag->mField0x14 = 1u);
}

VERIFY(0x02573C68, fillAndDispatch_02573C68);
