#include "paintsplash.h"
#include "Class_021AEEE4.h"

static void copyStringToField0x3098_021AEEE4(Class_021AEEE4* self, const char* value)
{
    PAINTSPLASH_FUNC(0x021AEEE4, void, self, value);
    if (value == nullptr) {
        self->field_0x3098 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x3098u, value);
}

VERIFY(0x021AEEE4, copyStringToField0x3098_021AEEE4);
