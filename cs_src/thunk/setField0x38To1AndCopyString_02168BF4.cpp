#include "paintsplash.h"
#include "Class_02168BF4.h"

static void setField0x38To1AndCopyString_02168BF4(Class_02168BF4* self, const char* source)
{
    PAINTSPLASH_FUNC(0x02168BF4, void, self, source);
    self->field_0x38 = 1u, gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x44, source);
}

VERIFY(0x02168BF4, setField0x38To1AndCopyString_02168BF4);
