#ifndef DATA_STRUCTURE
#define DATA_STRUCTURE

// ============================================================
//待更新
// ============================================================

struct GrayImage{
    int width;          // 宽(像素)
    int height;         // 高(像素)
    double* gray_data;  // 灰度数组,长度 width*height,行优先
};//灰度图的各种数据

struct ResultData{
    bool found=false;   // 是否找到,默认为否
    int x,y;            // 目标框起始位置坐标
    int wth,hgth;       // 目标框大小
    double score_NCC;   // NCC 打分
    double score_STATIC;// 直方图打分(预留)
    double average_score;// 平均分
};
//hbw 原接口设计:胡博文

#endif
