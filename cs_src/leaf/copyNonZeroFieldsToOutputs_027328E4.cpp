#include "paintsplash.h"
#include "Class_027328E4.h"

static void copyNonZeroFieldsToOutputs_027328E4(Class_027328E4* self, be<u32>* firstOut, be<u32>* secondOut, be<u32>* thirdOut, be<u32>* fourthOut)
{
    PAINTSPLASH_FUNC(0x027328E4, void, self, firstOut, secondOut, thirdOut, fourthOut);
    if (firstOut != nullptr) {
        u32 value = self->field_0x3C;
        if (value != 0u) {
            *firstOut = value;
        }
    }
    if (secondOut != nullptr) {
        u32 value = self->field_0x40;
        if (value != 0u) {
            *secondOut = value;
        }
    }
    if (thirdOut != nullptr) {
        *thirdOut = self->field_0x44;
    }
    if (fourthOut != nullptr) {
        *fourthOut = self->field_0x48;
    }
}

VERIFY(0x027328E4, copyNonZeroFieldsToOutputs_027328E4);
