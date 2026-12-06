# Practice 4

## Quy tắc chung

Các bài dùng C thuần (`#include <stdio.h>`), `int main()`, `scanf` độc lập (không dùng `if (scanf(...))` hay `while (scanf(...))`) và `printf`. Practice 4 tập trung vào hàm tự viết, mảng hai chiều (ma trận), tổng tiền tố 2D và các kiểu duyệt ma trận.

## Bài A: Tập viết hàm

`a` và `b` là hai số nguyên nhập vào; `swapValues` hoán đổi giá trị thông qua con trỏ; `maxValue` trả về số lớn hơn giữa hai số.

## Bài B: Tổng ma trận

Giữ nguyên `main()` theo yêu cầu đề bài; hoàn thiện `nhapMaTran`, `congMaTran` và `inMaTran` để nhập hai ma trận `A`, `B` kích thước `m x n`, tính tổng vào `C` và in ra kết quả.

## Bài C: Tính tổng

`n` là kích thước ma trận vuông; `value` là phần tử đang đọc; `sum` (`long long`) lưu tổng tất cả các phần tử.

## Bài D: Tích ma trận

`m`, `n`, `p` là kích thước của hai ma trận `a` (`m x n`) và `b` (`n x p`); `c` (`long long`) lưu ma trận tích kích thước `m x p`.

## Bài E: Lại là tính tổng

`n` là cấp ma trận vuông `a`; `sum` cộng dồn các phần tử phía trên đường chéo chính (`j > i`), đồng thời gán các phần tử phía dưới đường chéo chính (`i > j`) bằng `0`.

## Bài F: Ma trận chuyển vị

`n`, `m` là số hàng và số cột của ma trận `a`; duyệt theo cột `j` trước, hàng `i` sau để in ma trận chuyển vị kích thước `m x n`.

## Bài G: Biến đổi ma trận

`testCases` là số bộ test; `rowSum` và `colSum` lưu tổng từng hàng và từng cột; `maxSum` là giá trị lớn nhất trong các tổng hàng/cột; kết quả là `maxSum * n - totalSum`.

## Bài H: Hàng và cột có tổng lớn nhất

`n`, `m` là kích thước ma trận; `rowSum` và `colSum` tính tổng từng hàng và từng cột; `maxRow` và `maxCol` lần lượt là tổng lớn nhất của một hàng và một cột.

## Bài I: Tắt đèn

`n` là kích thước hành lang đèn; mảng tĩnh `press` lưu số lần nhấn công tắc tại mỗi ô. Trạng thái cuối của ô `(i, j)` là `(1 + toggles) % 2`, với `toggles` là tổng số lần nhấn ở chính ô đó và tối đa 4 ô kề cạnh.

## Bài J: Định thức

`a` là ma trận `3 x 3` kiểu `long long`; `det` được tính theo công thức khai triển định thức cấp 3.

## Bài K: In ma trận

`testCases` là số bộ test; `n` là cấp ma trận `a`. Duyệt từng hàng: hàng chẵn (`i % 2 == 0`) in từ trái sang phải, hàng lẻ (`i % 2 == 1`) in từ phải sang trái theo hình con rắn.

## Bài L: Truy vấn tổng

`n`, `m` là kích thước ma trận; `prefix` (`long long` khai báo tĩnh) là mảng cộng dồn 2D với trọng số `value * i * j` (đánh số từ 1). Mỗi truy vấn `(x1, y1, x2, y2)` trả lời trong `O(1)` bằng công thức bù trừ.

## Bài M: Ma trận xoắn ốc

`testCases` là số bộ test; `n` là cấp ma trận vuông `a`. Dùng 4 biên `top`, `bottom`, `left`, `right` thu hẹp dần để điền các số từ `1` đến `n * n` theo chiều kim đồng hồ.

## Bài N: Chọn quà

`testCases` là số bộ test; `height[j]` lưu số ô `1` liên tiếp tính lên trên tại cột `j`. Ở mỗi hàng, sao chép `height` sang `sorted`, tự sắp xếp giảm dần bằng `sortDescending` (vì được phép đổi chỗ các cột) để tìm diện tích `sorted[k] * (k + 1)` lớn nhất.

## Bài O: In ma trận 2

`testCases` là số bộ test; `n`, `m` là kích thước ma trận `a`. Duyệt theo từng đường chéo phụ có tổng chỉ số `s = i + j` từ `0` đến `n + m - 2`, đổi chiều đi lên/xuống xen kẽ theo tính chẵn lẻ của `s`.
