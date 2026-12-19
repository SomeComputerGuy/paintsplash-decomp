#include "paintsplash.h"
#include "Class_02168C14.h"

static void setField0x38To3AndCopyString_02168C14(Class_02168C14* self, const char* source)
{
    PAINTSPLASH_FUNC(0x02168C14, void, self, source);
    self->field_0x38 = 3u, gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x44, source);
}

VERIFY(0x02168C14, setField0x38To3AndCopyString_02168C14);
