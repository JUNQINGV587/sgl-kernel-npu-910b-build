
#ifndef HEADER_ACLRTLAUNCH_SGL_SPARSE_FLASH_ATTENTION_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_SGL_SPARSE_FLASH_ATTENTION_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_sgl_sparse_flash_attention(uint32_t numBlocks, void* stream, void* query, void* key, void* value, void* sparseIndices, void* blocktable, void* actualSeqLengthsQuery, void* actualSeqLengthsKV, void* queryRope, void* keyRope, void* attentionOut, void* softmaxMax, void* softmaxSum, void* workspace, void* tiling);

inline uint32_t sgl_sparse_flash_attention(uint32_t numBlocks, void* hold, void* stream, void* query, void* key, void* value, void* sparseIndices, void* blocktable, void* actualSeqLengthsQuery, void* actualSeqLengthsKV, void* queryRope, void* keyRope, void* attentionOut, void* softmaxMax, void* softmaxSum, void* workspace, void* tiling)
{
    (void)hold;
    return aclrtlaunch_sgl_sparse_flash_attention(numBlocks, stream, query, key, value, sparseIndices, blocktable, actualSeqLengthsQuery, actualSeqLengthsKV, queryRope, keyRope, attentionOut, softmaxMax, softmaxSum, workspace, tiling);
}

#endif
