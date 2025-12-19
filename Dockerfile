# 使用官方的GCC镜像(自带gcc,g++,make等工具)
FROM gcc:latest

# 设置容器内的工作目录
WORKDIR /volumes/files/project/cpp/touge

COPY . .
