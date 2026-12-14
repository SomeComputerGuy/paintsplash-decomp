#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object020F9C5C);
PAINTSPLASH_OPAQUE(Context020F9C5C);

static Object020F9C5C* initViaImpl_020F9C5C(Object020F9C5C* object, Context020F9C5C* context)
{
    PAINTSPLASH_FUNC(0x020F9C5C, Object020F9C5C*, object, context);
    if (!context) return nullptr;
    return gabi::call<Object020F9C5C*>(0x020F9AFC, context, object, 1u);
}

VERIFY(0x020F9C5C, initViaImpl_020F9C5C);
