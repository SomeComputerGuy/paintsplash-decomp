#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject, mField0x14, 0x14);


static FlaggedObject* chainSecondCallsThenFlagGlobalObject_02538AAC(void* self)
{
    PAINTSPLASH_FUNC(0x02538AAC, FlaggedObject*, self);
    void* next = gabi::call<void*>(0x0211E564, self);
    gabi::call<void>(0x022AAF88, next);
    void* global = gabi::at<void>(g_100B5F3C.get());
    FlaggedObject* object = gabi::call<FlaggedObject*>(0x0211CF98, global);
    object->mField0x14 = 1;
    return object;
}

VERIFY(0x02538AAC, chainSecondCallsThenFlagGlobalObject_02538AAC);
