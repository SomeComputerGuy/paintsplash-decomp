#include "paintsplash.h"

static void* findParent_0274EFDC(u32 pointer)
{
    PAINTSPLASH_FUNC(0x0274EFDC, void*, pointer);
    void* roots = gabi::at<void>(0x1018D3DCu);
    void* heap = gabi::call<void*>(0x0274EF14, roots, pointer);
    return heap != nullptr ? gabi::at<void>(gabi::ea(heap) + 0x18u) : roots;
}

VERIFY(0x0274EFDC, findParent_0274EFDC);
