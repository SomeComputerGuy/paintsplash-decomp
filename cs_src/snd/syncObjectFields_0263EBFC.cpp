#include "paintsplash.h"
#include "Class_0263CFA8.h"

static void syncObjectFields_0263EBFC(Class_0263CFA8* obj, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0263EBFC, void, obj, arg2);
    if (obj->mSource.get() != obj->mCopied.get()) {
        gabi::call<void>(0x0263E780, obj, obj->mCopied.get(), arg2, 1u);
        obj->mCopied = obj->mSource.get();
    }
}

VERIFY(0x0263EBFC, syncObjectFields_0263EBFC);
