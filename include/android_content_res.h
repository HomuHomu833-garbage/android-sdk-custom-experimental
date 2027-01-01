#pragma once

#ifdef __cplusplus
extern "C" {
#endif

static inline bool android_content_res_resource_readwrite_flags() {
    return true;
}

static inline bool android_content_res_xml_file_size_limit() {
    return true;
}

static inline bool android_content_res_bag_readwrite_flags() {
    return false;
}

#ifdef __cplusplus
}

namespace android::content::res {
inline bool generate_external_resource_idmaps() {
    return false;
}
}
#endif
