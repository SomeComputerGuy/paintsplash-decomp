#include "paintsplash.h"
#include "Class_0249F230.h"
#include "g_globals.h"

struct PairLocal0249F230 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

struct Singleton0249F230 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton0249F230, mField0x14, 0x14);

static void registerPair0249F230(Class_0249F230* source)
{
    PAINTSPLASH_FUNC(0x0249F230, void, source);
    gabi::Local<PairLocal0249F230> local;
    u32 holder;
    local->mField0x00 = source->field_0x0, local->mField0x04 = source->field_0x4, local->mField0x08 = 0u, local->mField0x0C = 0u, holder = gabi::load<u32>(g_100B5F40.get() + 0x98u);
    gabi::call<void>(0x0214ED60, holder, local.get());
    u32 singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Singleton0249F230>(singleton)->mField0x14 = 1u;
}

VERIFY(0x0249F230, registerPair0249F230);
