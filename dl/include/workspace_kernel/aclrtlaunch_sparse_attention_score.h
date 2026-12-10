#ifndef HEADER_ACLRTLAUNCH_SPARSE_ATTENTION_SCORE_H
#define HEADER_ACLRTLAUNCH_SPARSE_ATTENTION_SCORE_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_sparse_attention_score(uint32_t numBlocks, aclrtStream stream, void* query, void* key, void* value, void* selectIdx, void* blockTable, void* selectNumIdx, void* actualSeqLengths, void* actualSeqLengthsKv, void* qDequantScale, void* kDequantScale, void* vDequantScale, void* attentionOut, void* softmaxLse, void* workspace, void* tiling);
#endif
