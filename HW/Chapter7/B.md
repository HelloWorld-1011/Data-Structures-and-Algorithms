# 7B: 兔子与樱花

- **原题链接**：http://dsa.openjudge.cn/2026practicerh/7B/
- **总时间限制**：1000ms
- **内存限制**：65535kB

## 描述

很久很久之前，森林里住着一群兔子。有一天，兔子们希望去赏樱花，但当他们到了上野公园门口却忘记了带地图。现在兔子们想求助于你来帮他们找到公园里的最短路。

## 输入

输入分为三个部分：

1. 第一个部分有 $P+1$ 行（ $P < 30$ ），第一行为一个整数 $P$ ，之后的 $P$ 行表示上野公园的地点，字符串长度不超过 20。
2. 第二个部分有 $Q+1$ 行（ $Q < 50$ ），第一行为一个整数 $Q$ ，之后的 $Q$ 行每行分别为两个字符串与一个整数，表示这两点有直线的道路，并显示二者之间的距离（单位为米）。
3. 第三个部分有 $R+1$ 行（ $R < 20$ ），第一行为一个整数 $R$ ，之后的 $R$ 行每行为两个字符串，表示需要求的路线。

## 输出

输出有 $R$ 行，分别表示每个路线最短的走法。其中两个点之间，用 `->(距离)->` 相隔。

## 样例输入

```text
6
Ginza
Sensouji
Shinjukugyoen
Uenokouen
Yoyogikouen
Meijishinguu
6
Ginza Sensouji 80
Shinjukugyoen Sensouji 40
Ginza Uenokouen 35
Uenokouen Shinjukugyoen 85
Sensouji Meijishinguu 60
Meijishinguu Yoyogikouen 35
2
Uenokouen Yoyogikouen
Meijishinguu Meijishinguu
```

## 样例输出

```text
Uenokouen->(35)->Ginza->(80)->Sensouji->(60)->Meijishinguu->(35)->Yoyogikouen
Meijishinguu
```
