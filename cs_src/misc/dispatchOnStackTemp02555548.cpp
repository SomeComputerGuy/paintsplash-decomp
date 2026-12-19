#include "paintsplash.h"
#include "g_globals.h"
struct FlaggedGlobal02555548 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedGlobal02555548, mField0x14, 0x14);

struct DerefInput02555548 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x1C[0x1C - 0x18];
    be<u32> mField0x1C;
};
struct Temp02555548 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};
struct Resolved02555548 {
    u8 _opaque;
};
PAINTSPLASH_OFFSET(DerefInput02555548, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Temp02555548, mField0x4, 0x4);
static Resolved02555548* dispatchOnStackTemp02555548(DerefInput02555548* self)
{
    PAINTSPLASH_FUNC(0x02555548, Resolved02555548*, self);
    Resolved02555548* derefed = gabi::call<Resolved02555548*>(0x0211E564, self);
    gabi::Local<Temp02555548> local;
    gabi::call<void>(0x022CB818, local.get(), gabi::at<u8>(g_100B5EF8.get()), derefed);
    gabi::call<FlaggedGlobal02555548*>(0x0211CF98, gabi::at<FlaggedGlobal02555548>(g_100B5F3C.get()))->mField0x14 = 1u;
    return gabi::at<Resolved02555548>(local->mField0x0.get());
}
VERIFY(0x02555548, dispatchOnStackTemp02555548);
