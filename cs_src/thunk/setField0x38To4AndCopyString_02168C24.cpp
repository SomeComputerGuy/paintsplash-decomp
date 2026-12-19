#include "paintsplash.h"
#include "Class_02168C24.h"

static void setField0x38To4AndCopyString_02168C24(Class_02168C24* self, const char* source)
{
    PAINTSPLASH_FUNC(0x02168C24, void, self, source);
    self->field_0x38 = 4u, gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x44, source);
}

VERIFY(0x02168C24, setField0x38To4AndCopyString_02168C24);
