#ifndef HEADER_ACLRTLAUNCH_ASSIGN_CACHE_OP_H
#define HEADER_ACLRTLAUNCH_ASSIGN_CACHE_OP_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_assign_cache_op(uint32_t numBlocks, aclrtStream stream, void* dstPtr, void* srcPtr, void* dstStartIdxPtr, void* dstEndIdxPtr, void* srcStartIdxPtr, void* srcEndIdxPtr, void* sync, void* tilingPtr);
#endif
