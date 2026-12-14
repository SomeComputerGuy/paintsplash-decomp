#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025732CC);

struct ValueHolder025732CC {
    be<u32> mValue;
};

struct Root025732CC {
    u8 _pad0x891C[0x891C];
    gptr<ValueHolder025732CC> mField0x891C;
};

struct RootHolder025732CC {
    gptr<Root025732CC> mInstance;
};

PAINTSPLASH_OFFSET(Root025732CC, mField0x891C, 0x891C);
PAINTSPLASH_OFFSET(RootHolder025732CC, mInstance, 0x0);

static void call0211E278WithGlobalValue_025732CC(Object025732CC* self)
{
    PAINTSPLASH_FUNC(0x025732CC, void, self);
    auto* holder = gabi::at<RootHolder025732CC>(0x100B5F20u)->mInstance->mField0x891C.get();
    u32 value = holder ? holder->mValue : 0x1007E560u;
    gabi::call<void>(0x0211E278, self, value);
}

VERIFY(0x025732CC, call0211E278WithGlobalValue_025732CC);
