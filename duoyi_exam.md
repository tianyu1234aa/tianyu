# 多益网络（Duoyi Network）软件工程师笔试题库（近36个月高频题）

本仓库收集了可能在近36个月内出现在多益网络软件工程师笔试/网测的高频题（36 道），每题紧跟参考答案与简要解析。所有编程题的完整 C++ 实现已放在 code/ 目录下。

> 提交说明：Add Duoyi Network exam questions and C++ solutions

---

## 使用说明

- 查看题目：本文件即为题库（duoyi_exam.md）。
- 编程题：对应代码文件位于 code/ 目录，文件名按题号命名。
- 你可以直接将本仓库克隆到本地，用 pandoc 将本 Markdown 转为 PDF：
  pandoc duoyi_exam.md -o duoyi_exam.pdf --pdf-engine=xelatex

---

## 题目（36 道）

1) 选择题：下列哪种数据结构最适合实现 LRU 缓存？

答案：哈希表 + 双向链表。

解析：哈希实现 O(1) 查找，双向链表实现 O(1) 删除与插入以维护最近使用顺序。

---

2) 选择题：HTTP/1.1 中持久连接默认是开启还是关闭？

答案：默认开启（Connection: keep-alive 为默认行为，除非显式 close）。

解析：HTTP/1.1 默认保持连接，减少握手开销。

---

3) 判断题：对一个无序数组，二分查找总是适用。

答案：错。

解析：二分查找要求数组有序。

---

4) 填空：快速排序平均时间复杂度是 ____，最坏情况是 ____。

答案：平均 O(n log n)，最坏 O(n^2)。

解析：取决于基准选择，最坏当数组近乎有序且选第一个元素为基准时出现。

---

5) 编程/算法题（查左右边界 lower_bound/upper_bound） — 思路与代码

答案/解析：使用变体二分查找分别找第一个 >= target（lower_bound）和第一个 > target（upper_bound）。

对应代码文件：code/05_lower_upper_bound.cpp

---

6) 简答：数据库索引为什么提升查询速度？代价是什么？

答案：索引建立额外结构（B+ 树等）快速定位行、避免全表扫描；代价为占用磁盘/内存、写入/更新时维护开销、可能造成额外 IO 与锁竞争。

---

7) 代码题：反转单链表（迭代）

答案/解析：迭代用 prev, cur, next 三指针完成，O(n) 时间 O(1) 空间。

对应代码文件：code/07_reverse_list.cpp

---

8) 选择题：TCP 三次握手中确认双方可通信是哪一步？

答案：第三步（客户端发送 ACK 确认服务器的 SYN+ACK）。

解析：三次握手保证双方确认收发。

---

9) 复杂度题：归并排序额外空间复杂度通常为？

答案：O(n)。

解析：合并阶段通常需要临时数组保存合并结果。

---

10) SQL 题：找出每个部门薪资最高的员工 — 示例 SQL

答案：
- 子查询方式：
  SELECT e.* FROM employee e WHERE e.salary = (SELECT MAX(salary) FROM employee WHERE dept = e.dept);
- 窗口函数：
  SELECT * FROM (SELECT e.*, ROW_NUMBER() OVER (PARTITION BY dept ORDER BY salary DESC) rn FROM employee e) t WHERE rn = 1;

---

11) 并发题：死锁四条件（互斥、占有且等待、不可抢占、循环等待）。

答案/解析：这四条同时存在才会发生死锁。

---

12) 设计：在线排行榜设计要点

答案：可用 Redis ZSET 维护分数排序，缓存 Top-N，冷数据落盘，分片/合并写等。

---

13) 编程题：Two Sum（返回索引）

答案/解析：单次遍历 + unordered_map 存值->索引，时间 O(n)。

对应代码文件：code/13_two_sum.cpp

---

14) 选择题：消息队列适合场景？

答案：提升系统松耦合并异步处理（B）。

---

15) 操作系统题：进程 vs 线程（两点）

答案：进程有独立地址空间、开销大；线程是轻量级，共享进程内资源，切换开销小。

---

16) 数据结构题：堆排序时间复杂度 O(n log n)，空间 O(1)（原地堆排序）。

---

17) 算法题：判断字符串是否为回文（忽略非字母数字）

答案/解析：双指针，跳过非字母数字，比较不区分大小写。

对应代码文件：code/17_is_palindrome.cpp

---

18) 编程题：线程安全计数器（C++）

答案/解析：用 std::atomic 或互斥锁。

对应代码文件：code/18_thread_safe_counter.cpp

---

19) 网络题：UDP vs TCP（两点）

答案：UDP 无连接、不可靠、延迟小；TCP 可靠、面向连接、有流控与拥塞控制。

---

20) 设计题：大文件断点续传要点

答案：分块上传、每块校验、服务端记录已接收块、合并逻辑、签名 URL、防重复与 GC。

---

21) 编程题：二叉树最大深度（递归 + 迭代）

答案/解析：递归用 1 + max(left, right)，迭代用 BFS 层序遍历计层数。

对应代码文件：code/21_max_depth.cpp

---

22) SQL 性能题：频繁变更列建索引的代价

答案：频繁更新会产生索引维护开销，可能降低写入性能并占用额外空间。

---

23) C++ 专题：RAII 概念

答案：RAII（Resource Acquisition Is Initialization）通过对象构造/析构管理资源，确保异常安全与资源释放。

---

24) Java 专题：JVM 垃圾回收

答案：堆（年轻代 + 老年代）；年轻代常用复制/标记-整理（复制生存）；老年代常用标记-清除或标记-整理。

---

25) 编程题：栈的最小值 getMin()（双栈法）

对应代码文件：code/25_min_stack.cpp

---

26) 图算法题：判断有向图有环（DFS 三色或 Kahn 拓扑）

对应代码文件：code/26_detect_cycle_kahn.cpp

---

27) 负载均衡概念

答案：将请求分发到多个后端以提升可用性与吞吐量。实现方式：DNS 轮询、反向代理（Nginx）、云 LB 等。

---

28) 算法题：数组中第 k 大元素 — 快速选择（QuickSelect）

对应代码文件：code/28_kth_largest_quickselect.cpp

---

29) 安全题：SQL 注入与防护

答案：使用预编译/参数化查询、ORM、输入校验、最小权限。

---

30) 逻辑推理（图形）题：做题思路

答案：观察变换规律（旋转/翻转/删除等），根据规律推断下一个图形。

---

31) 游戏题：FPS（帧率）定义与稳定方法

答案：FPS = 每秒渲染帧数。优化方法：减少 draw call、LOD、剔除不可见物体、资源懒加载等。

---

32) 编程题：s 是否包含 t 的排列（Sliding Window）

对应代码文件：code/32_check_inclusion.cpp

---

33) 并发题：多线程读写共享 map 未加锁的问题

答案：数据竞争、读到不一致数据、可能崩溃；需加锁或用线程安全容器。

---

34) 编程题：BST 第 k 小元素（中序遍历）

对应代码文件：code/34_kth_smallest_bst.cpp

---

35) API 限流

答案：令牌桶、漏桶；实现方式：Redis 原子计数、滑动窗口、分布式令牌服务器等。

---

36) 综合题：在线投票接口设计要点

答案：鉴权、防刷、原子计数、持久化、幂等性处理、并发控制。

---

## 代码文件位置

所有 C++ 示例位于 code/ 目录，文件名示例：
- code/05_lower_upper_bound.cpp
- code/07_reverse_list.cpp
- code/13_two_sum.cpp
- code/17_is_palindrome.cpp
- code/18_thread_safe_counter.cpp
- code/21_max_depth.cpp
- code/25_min_stack.cpp
- code/26_detect_cycle_kahn.cpp
- code/28_kth_largest_quickselect.cpp
- code/32_check_inclusion.cpp
- code/34_kth_smallest_bst.cpp

---

如果你需要我将 Markdown 直接在仓库中再生成 PDF 并推送（需要 LaTeX 环境或 GitHub Actions），我可以另外添加 GitHub Actions 工作流来在每次提交时自动生成 PDF。