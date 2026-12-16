#include "paintsplash.h"
struct FlaggedGlobal0257D034 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedGlobal0257D034, mField0x14, 0x14);
struct Self0257D034 {
    u8 _opaque;
};
struct Obj0257D034 {
    u8 _opaque;
};
static void markThroughObject0257D034(Self0257D034* self)
{
    PAINTSPLASH_FUNC(0x0257D034, void, self);
    Obj0257D034* object = gabi::call<Obj0257D034*>(0x02323844, gabi::at<Obj0257D034>(gabi::load<u32>(0x100B5EF0u)));
    gabi::call<u32>(0x0231D034, object);
    gabi::call<void>(0x0231F6EC, object, 0x400u, self);
    gabi::call<FlaggedGlobal0257D034*>(0x0211CF98, gabi::at<FlaggedGlobal0257D034>(gabi::load<u32>(0x100B5F3Cu)))->mField0x14 = 1u;
}
VERIFY(0x0257D034, markThroughObject0257D034);
