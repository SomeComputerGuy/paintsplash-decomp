#include "paintsplash.h"

struct InitializedObject025719C8 {
    u8 _pad0x14[0x14];
    be<u32> mInitialized;
};

PAINTSPLASH_OFFSET(InitializedObject025719C8, mInitialized, 0x14);

static u32 initializeGlobal_025719C8()
{
    PAINTSPLASH_FUNC(0x025719C8, u32);
    u32 object = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<InitializedObject025719C8>(object)->mInitialized = 1; u32 targetObject = gabi::load<u32>(0x100B5EDCu);
    u32 vtable = gabi::load<u32>(targetObject);
    u32 target = gabi::load<u32>(vtable + 0x3Cu);
    return gabi::call_ptr<u32>(target, targetObject);
}

VERIFY(0x025719C8, initializeGlobal_025719C8);
