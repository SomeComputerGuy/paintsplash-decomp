#include "paintsplash.h"

struct Element0268CDB0 {
    be<u32> mField0;
};

struct Self0268CDB0 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Element0268CDB0, mField0, 0x0);

static void initializeElements_0268CDB0(Self0268CDB0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0268CDB0, void, self, argument);
    Element0268CDB0* elements = gabi::at<Element0268CDB0>(gabi::ea(self) + 0x1E44Cu);
    gabi::call<void>(0x0268CA54, self, argument);
    for (u32 index = 0; index < 6; index++) {
        Element0268CDB0* element = gabi::at<Element0268CDB0>(gabi::ea(elements) + index * 0x648u);
        gabi::call<void>(0x02681708, element, 0u, 0x648u);
        element->mField0 = 1;
    }
}

VERIFY(0x0268CDB0, initializeElements_0268CDB0);
