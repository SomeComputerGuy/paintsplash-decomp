#include "paintsplash.h"
#include "Class_100901C8.h"

static void visitObjectEntries_02616870(Class_100901C8* obj)
{
    PAINTSPLASH_FUNC(0x02616870, void, obj);
    u32 cursor = obj->field_0x38.get(), end = obj->field_0x3C.get();
    while (cursor != end) {
        gabi::call<void>(0x02377884, gabi::load<u32>(cursor));
        cursor += 4u;
    }
}

VERIFY(0x02616870, visitObjectEntries_02616870);
