#ifndef HEADER_ACLRTLAUNCH_UNIDEX_COPY_H
#define HEADER_ACLRTLAUNCH_UNIDEX_COPY_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_unidex_copy(uint32_t numBlocks, aclrtStream stream, void* src, void* dst, void* src_index, void* dst_index, void* valid_mask, uint32_t srcRows, uint32_t dstRows, uint32_t blockBytes, uint32_t maxCopy);
#endif
