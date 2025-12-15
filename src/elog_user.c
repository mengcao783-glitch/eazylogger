#include "elog.h"
#include "elog_user.h"
/**
 * @brief 设置ELOG日志任务
 * @param
 */
void app_elog_init(void)
{

    elog_init(); // 初始化elog   初始化的 EasyLogger 的核心功能，初始化后才可以使用下面的API。
    // 日志颜色功能是将各个级别日志按照颜色进行区分，默认颜色功能是关闭的
    // true: 使能，false: 失能
    elog_set_text_color_enabled(true);

    /* 设置每个级别的日志输出格式*/
    elog_set_fmt(ELOG_LVL_ASSERT,0);

    elog_set_fmt(ELOG_LVL_ERROR, 0);
    elog_set_fmt(ELOG_LVL_WARN, 0);
    elog_set_fmt(ELOG_LVL_INFO, 0);


    elog_set_fmt(ELOG_LVL_DEBUG,0);
	  elog_set_fmt(ELOG_LVL_VERBOSE,0);
    
    elog_start();
}
/* USER CODE END 0 */
