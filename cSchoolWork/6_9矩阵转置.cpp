void trans2(int *a) // 调用：trans2(&b[0][0]) 或 trans2(b[0])
{
    for (int i = 0; i < 3; ++i)
        for (int j = i + 1; j < 3; ++j)
        {
            int *p = a + i * 3 + j; // 第 i 行第 j 个
            int *q = a + j * 3 + i; // 第 j 行第 i 个
            int t = *p;
            *p = *q;
            *q = t;
        }
}
