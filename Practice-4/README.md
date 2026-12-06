# Practice 4

## Quy tắc chung

Các bài dùng C thuần (`#include <stdio.h>`), `int main()`, `scanf` độc lập (không dùng `if (scanf(...))` hay `while (scanf(...))`) và `printf`. Practice 4 tập trung vào hàm tự viết, mảng hai chiều (ma trận), mảng cộng dồn 2D và các kỹ thuật duyệt ma trận.

---

## Bài A: Tập viết hàm

- **Ý tưởng**: Đọc hai số nguyên, truyền địa chỉ vào hàm `swapValues` để hoán đổi giá trị trực tiếp qua con trỏ, sau đó dùng hàm `maxValue` trả về số lớn hơn để in theo đúng định dạng.
- **Tác dụng các biến và hàm**:
  - `a`, `b`: hai số nguyên nhập vào (và là hai số sau khi hoán đổi).
  - `swapValues(int *a, int *b)`: hàm hoán đổi hai số thông qua con trỏ, dùng `temp` để lưu tạm giá trị `*a`.
  - `maxValue(int a, int b)`: hàm trả về giá trị lớn hơn giữa `a` và `b`.

---

## Bài B: Tổng ma trận

- **Ý tưởng**: Giữ nguyên hàm `main()` theo đề bài, viết 3 hàm con để nhập từng ma trận, cộng từng cặp phần tử tương ứng `c[i][j] = a[i][j] + b[i][j]` và in ma trận kết quả theo đúng số hàng, cột.
- **Tác dụng các biến và hàm**:
  - `m`, `n`: số hàng và số cột của các ma trận.
  - `A`, `B`: hai ma trận đầu vào kích thước tối đa `100 x 100`.
  - `C`: ma trận tổng `A + B`.
  - `nhapMaTran`, `congMaTran`, `inMaTran`: các hàm nhập, cộng và in ma trận với biến lặp `i` (chỉ số hàng), `j` (chỉ số cột).

---

## Bài C: Tính tổng

- **Ý tưởng**: Không cần lưu cả ma trận vào mảng 2 chiều; đọc lần lượt từng phần tử của ma trận `n x n` và cộng dồn trực tiếp vào biến tổng kiểu `long long`.
- **Tác dụng các biến**:
  - `n`: kích thước ma trận vuông (`n x n`).
  - `value`: giá trị phần tử hiện tại vừa đọc.
  - `sum`: tổng tất cả các phần tử trong ma trận (`long long`).
  - `i`, `j`: biến lặp duyệt hàng và cột.

---

## Bài D: Tích ma trận

- **Ý tưởng**: Tính tích hai ma trận `a` (`m x n`) và `b` (`n x p`) theo định nghĩa: `c[i][j] = tổng a[i][k] * b[k][j]` với `k` từ `0` đến `n - 1`. Vì `a[i][k], b[k][j] <= 10^6` và `n <= 100` nên tích có thể lên tới `10^14`, bắt buộc dùng `long long`.
- **Tác dụng các biến**:
  - `m`, `n`, `p`: kích thước hai ma trận (`a` cỡ `m x n`, `b` cỡ `n x p`, `c` cỡ `m x p`).
  - `a`, `b`: hai ma trận đầu vào kiểu `long long`.
  - `c`: ma trận tích kiểu `long long`.
  - `sum`: biến tích lũy giá trị cho phần tử `c[i][j]`.
  - `i`, `j`, `k`: các chỉ số hàng, cột và chỉ số nhân chập.

---

## Bài E: Lại là tính tổng

- **Ý tưởng**: Trong ma trận vuông cấp `n`, các phần tử nằm phía trên đường chéo chính thỏa `j > i`, các phần tử nằm phía dưới thỏa `i > j`. Khi đọc ma trận, cộng các phần tử `j > i` vào tổng và gán các phần tử `i > j` về `0`, sau đó in tổng và ma trận đã biến đổi.
- **Tác dụng các biến**:
  - `n`: cấp của ma trận vuông.
  - `a`: ma trận vuông `n x n`.
  - `sum`: tổng các phần tử phía trên đường chéo chính (`long long`).
  - `i`, `j`: chỉ số hàng và cột.

---

## Bài F: Ma trận chuyển vị

- **Ý tưởng**: Ma trận chuyển vị của `a` (`n x m`) có kích thước `m x n`, với phần tử ở hàng `j`, cột `i` chính là `a[i][j]`. Chỉ cần đọc `a` rồi duyệt cột `j` ở vòng lặp ngoài và hàng `i` ở vòng lặp trong để in ra.
- **Tác dụng các biến**:
  - `n`, `m`: số hàng và số cột của ma trận gốc `a`.
  - `a`: ma trận đầu vào kích thước tối đa `105 x 105`.
  - `i`, `j`: chỉ số hàng và cột của ma trận gốc.

---

## Bài G: Biến đổi ma trận

- **Ý tưởng**: Mỗi phép tăng một phần tử lên `1` làm tổng hàng chứa nó, tổng cột chứa nó và tổng toàn ma trận đều tăng thêm `1`. Giả sử sau khi biến đổi, mọi hàng và cột đều có tổng bằng `S`. Để mọi hàng/cột đạt được tổng `S` chỉ bằng phép tăng, điều kiện cần và đủ là `S >= maxSum` (giá trị lớn nhất trong tất cả tổng hàng và tổng cột ban đầu). Chọn `S = maxSum` cho số phép biến đổi ít nhất là `maxSum * n - totalSum`.
- **Tác dụng các biến**:
  - `testCases`, `tc`: số lượng bộ test và chỉ số bộ test hiện tại.
  - `n`: cấp của ma trận vuông.
  - `rowSum`, `colSum`: mảng lưu tổng các phần tử trên từng hàng và từng cột.
  - `totalSum`: tổng toàn bộ các phần tử trong ma trận ban đầu.
  - `maxSum`: tổng lớn nhất trong tất cả các hàng và các cột.
  - `value`: giá trị phần tử vừa đọc.
  - `i`, `j`: chỉ số hàng và cột.

---

## Bài H: Hàng và cột có tổng lớn nhất

- **Ý tưởng**: Vừa đọc từng phần tử `value` tại `(i, j)`, vừa cộng dồn vào tổng hàng `rowSum[i]` và tổng cột `colSum[j]`. Sau đó tìm giá trị lớn nhất trong `rowSum` và giá trị lớn nhất trong `colSum`.
- **Tác dụng các biến**:
  - `n`, `m`: số hàng và số cột của ma trận.
  - `rowSum`: tổng từng hàng (`long long`).
  - `colSum`: tổng từng cột (`long long`).
  - `value`: giá trị phần tử đang đọc.
  - `maxRow`, `maxCol`: tổng lớn nhất của một hàng và của một cột.
  - `i`, `j`: chỉ số hàng và cột.

---

## Bài I: Tắt đèn

- **Ý tưởng**: Thứ tự bấm công tắc không quan trọng, mỗi lần bấm vào một ô sẽ đảo trạng thái của chính nó và tối đa 4 ô kề cạnh (trên, dưới, trái, phải). Ban đầu tất cả đèn đều bật (`1`), nên trạng thái cuối của ô `(i, j)` là `(1 + toggles) % 2`, với `toggles` là tổng số lần bấm tại `(i, j)` và các ô kề hợp lệ. Vì `n <= 1000`, mảng `press[1005][1005]` được khai báo `static` toàn cục để tránh tràn stack.
- **Tác dụng các biến**:
  - `press`: mảng tĩnh `1005 x 1005` lưu số lần nhấn công tắc tại mỗi ô.
  - `n`: kích thước hành lang `n x n`.
  - `toggles`: tổng số lần đèn tại `(i, j)` bị ảnh hưởng (từ chính nó và 4 ô kề cạnh).
  - `i`, `j`: chỉ số hàng và cột.

---

## Bài J: Định thức

- **Ý tưởng**: Đọc ma trận `3 x 3` vào kiểu `long long` rồi áp dụng trực tiếp công thức khai triển định thức cấp 3 theo hàng đầu tiên (giá trị tuyệt đối phần tử tới `10^5` nên định thức có thể vượt `int`, cần `long long`).
- **Tác dụng các biến**:
  - `a`: ma trận `3 x 3` kiểu `long long`.
  - `det`: giá trị định thức tính được.
  - `i`, `j`: chỉ số hàng và cột.

---

## Bài K: In ma trận

- **Ý tưởng**: Duyệt từng hàng `i` từ `0` đến `n - 1`: nếu `i` chẵn (`i % 2 == 0`) thì in các phần tử từ trái sang phải (`0 -> n - 1`), nếu `i` lẻ thì in từ phải sang trái (`n - 1 -> 0`) để tạo thành hình con rắn.
- **Tác dụng các biến**:
  - `testCases`, `tc`: số lượng bộ test và chỉ số bộ test.
  - `n`: cấp ma trận vuông.
  - `a`: ma trận `n x n`.
  - `first`: cờ đánh dấu phần tử đầu tiên được in để căn khoảng trắng giữa các số.
  - `i`, `j`: chỉ số hàng và cột.

---

## Bài L: Truy vấn tổng

- **Ý tưởng**: Gán trọng số mới cho mỗi ô `(i, j)` (đánh số từ `1`) là `value * i * j`, rồi dựng bảng tổng tiền tố 2D `prefix` kích thước `(n + 1) x (m + 1)`. Khi đó mọi truy vấn hình chữ nhật `(x1, y1)` đến `(x2, y2)` đều tính được trong `O(1)` bằng công thức bù trừ. Khai báo `prefix` là mảng `static` toàn cục (~32 MB) để tránh tràn stack với `n, m <= 2000`.
- **Tác dụng các biến**:
  - `prefix`: mảng tĩnh `2005 x 2005` (`long long`) lưu tổng tiền tố 2D của các phần tử đã nhân trọng số.
  - `n`, `m`: số hàng và số cột của ma trận.
  - `value`: giá trị phần tử `a[i][j]` đang đọc.
  - `queries`, `q`: tổng số truy vấn và chỉ số truy vấn hiện tại.
  - `x1`, `y1`, `x2`, `y2`: tọa độ góc trên-trái và dưới-phải của hình chữ nhật cần tính tổng.
  - `answer`: kết quả của một truy vấn.
  - `i`, `j`: chỉ số hàng và cột (1-indexed).

---

## Bài M: Ma trận xoắn ốc

- **Ý tưởng**: Duy trì 4 biên `top`, `bottom`, `left`, `right` bao quanh phần chưa điền của ma trận `n x n`. Ở mỗi vòng lặp, điền lần lượt 4 cạnh theo chiều kim đồng hồ (trên: trái -> phải, phải: trên -> dưới, dưới: phải -> trái, trái: dưới -> trên) và thu hẹp biên tương ứng cho đến khi điền đủ các số từ `1` đến `n * n`.
- **Tác dụng các biến**:
  - `testCases`, `tc`: số bộ test và số thứ tự test (bắt đầu từ `1` để in `Test %d:`).
  - `n`: cấp ma trận vuông.
  - `a`: ma trận kết quả `n x n`.
  - `top`, `bottom`, `left`, `right`: 4 biên giới hạn vùng xoắn ốc hiện tại.
  - `current`: giá trị đang điền vào ma trận (tăng dần từ `1` đến `n * n`).
  - `i`, `j`: chỉ số hàng và cột.

---

## Bài N: Chọn quà

- **Ý tưởng**: Với mỗi hàng `i` từ trên xuống dưới, cập nhật mảng `height[j]` là số ô `1` liên tiếp tính từ hàng `i` ngược lên trên tại cột `j` (gặp `0` thì reset về `0`). Vì được phép đổi chỗ tùy ý các cột, hình chữ nhật toàn `1` có đáy nằm trên hàng `i` đạt diện tích lớn nhất khi đặt các cột có `height` cao nhất cạnh nhau: sao chép `height` sang `sorted`, tự sắp xếp giảm dần bằng `sortDescending` rồi kiểm tra `sorted[k] * (k + 1)` với mọi `k`.
- **Tác dụng các biến và hàm**:
  - `sortDescending(int values[], int length)`: hàm tự cài đặt sắp xếp mảng giảm dần (không dùng `qsort`), dùng `temp` để đổi chỗ.
  - `testCases`, `tc`: số bộ test và chỉ số bộ test.
  - `n`, `m`: số hàng và số cột.
  - `height`: độ cao cột `1` liên tiếp kết thúc tại hàng đang xét.
  - `sorted`: bản sao của `height` được sắp xếp giảm dần ở mỗi hàng.
  - `best`: diện tích hình chữ nhật toàn `1` lớn nhất tìm được.
  - `value`: giá trị `0` hoặc `1` vừa đọc.
  - `area`: diện tích ứng với `k + 1` cột cao nhất tại hàng đang xét.
  - `i`, `j`, `k`: các biến lặp.

---

## Bài O: In ma trận 2

- **Ý tưởng**: Các phần tử nằm trên cùng một đường chéo phụ có tổng chỉ số `s = i + j` bằng nhau, với `s` chạy từ `0` đến `n + m - 2`. Trên đường chéo `s`, chỉ số hàng `i` hợp lệ nằm trong đoạn `[rMin, rMax]` với `rMin = max(0, s - m + 1)` và `rMax = min(n - 1, s)`. Để tạo đường đi zigzag giống hình minh họa, khi `s` chẵn ta duyệt `i` giảm dần từ `rMax` về `rMin` (đi lên-phải), còn khi `s` lẻ ta duyệt `i` tăng dần từ `rMin` lên `rMax` (đi xuống-trái).
- **Tác dụng các biến**:
  - `testCases`, `tc`: số bộ test và chỉ số bộ test.
  - `n`, `m`: số hàng và số cột của ma trận.
  - `a`: ma trận đầu vào `n x m`.
  - `first`: cờ đánh dấu phần tử đầu tiên để định dạng khoảng trắng.
  - `s`: tổng chỉ số `i + j` xác định đường chéo phụ hiện tại.
  - `rMin`, `rMax`: biên dưới và biên trên của chỉ số hàng `i` trên đường chéo `s`.
  - `i`, `j`: chỉ số hàng và cột.
