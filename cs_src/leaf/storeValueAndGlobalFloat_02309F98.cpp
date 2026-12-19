#include "paintsplash.h"
#include "Class_02309F98.h"

struct GlobalFloat02309F98 {
    be<f32> mValue;
};

static void storeValueAndGlobalFloat_02309F98(Class_02309F98* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02309F98, void, self, value);
    f32 globalValue = gabi::at<GlobalFloat02309F98>(0x10035F80u)->mValue;
    self->field_0xC = value, self->field_0x10 = globalValue;
}

VERIFY(0x02309F98, storeValueAndGlobalFloat_02309F98);
