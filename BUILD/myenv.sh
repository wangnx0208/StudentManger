#!/bin/bash

if [ "$1" != "file" ] && [ "$1" != "cmd" ]; then
    echo "错误：请指定产品形态（file 或 cmd）"
    echo "正确用法：source BUILD/myenv.sh file 或 source BUILD/myenv.sh cmd"
    return 1
fi

export PRODUCT_TYPE="$1"
echo " 产品形态已设置为：$PRODUCT_TYPE"
