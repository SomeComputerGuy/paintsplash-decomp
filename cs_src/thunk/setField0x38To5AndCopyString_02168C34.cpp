#include "paintsplash.h"
#include "Class_02168C34.h"

static void setField0x38To5AndCopyString_02168C34(Class_02168C34* self, const char* source)
{
    PAINTSPLASH_FUNC(0x02168C34, void, self, source);
    self->field_0x38 = 5u, gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x44, source);
}

VERIFY(0x02168C34, setField0x38To5AndCopyString_02168C34);
