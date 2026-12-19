#include "paintsplash.h"
#include "Class_0245787C.h"
#include "g_globals.h"

struct Singleton0245787C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton0245787C, mRegistered0x14, 0x14);

struct Source0245787C {
    u8 _pad0x68[0x68];
    be<u32> mField0x68;
    be<u32> mField0x6C;
};

PAINTSPLASH_OFFSET(Source0245787C, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Source0245787C, mField0x6C, 0x6C);

static void copySourceFields_0245787C(Class_0245787C* target)
{
    PAINTSPLASH_FUNC(0x0245787C, void, target);
    Source0245787C* source = gabi::at<Source0245787C>(g_100B5F30.get());
    target->field_0x0 = source->mField0x68; target->field_0x4 = source->mField0x6C; Singleton0245787C* singleton = gabi::call<Singleton0245787C*>(0x0211CF98u, g_100B5F3C.get()); singleton->mRegistered0x14 = 1u;
}

VERIFY(0x0245787C, copySourceFields_0245787C);
