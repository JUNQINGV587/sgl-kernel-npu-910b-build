#ifndef HEADER_ACLRTLAUNCH_SGL_SPARSE_FLASH_ATTENTION_H
#define HEADER_ACLRTLAUNCH_SGL_SPARSE_FLASH_ATTENTION_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_sgl_sparse_flash_attention(uint32_t numBlocks, aclrtStream stream, void* query, void* key, void* value, void* sparseIndices, void* blocktable, void* actualSeqLengthsQuery, void* actualSeqLengthsKV, void* queryRope, void* keyRope, void* attentionOut, void* softmaxMax, void* softmaxSum, void* workspace, void* tiling);
#endif
