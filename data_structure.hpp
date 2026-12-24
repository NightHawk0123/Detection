#ifndef DATA_STRUCTURE
#define DATA_STRUCTURE

// ============================================================
// 个人存档用接口定义
// 说明:字段与团队项目(计算机程序设计(上) 题目1)的 Lib\data_structure.hpp
// 一致,但该文件由组员胡博文撰写、团队仓库为私有,故此处仅提供同字段的
// 存档版以便本仓库代码独立编译。团队仓库最新版已升级为 unsigned char
// 像素,合并开发时一律以团队仓库为准。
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
