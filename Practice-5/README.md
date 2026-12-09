# Practice 5

## Bài A: Tam giác ký tự

- **Ý tưởng**: Ở hàng `i` (`0 <= i < n`), in ra `n - i` ký tự liên tiếp bắt đầu từ ký tự `'@' + n - 1 - i`.
- **Tác dụng các biến**:
  - `n`: chiều cao của tam giác.
  - `start`: ký tự bắt đầu của hàng `i`.
  - `i`, `j`: chỉ số hàng và chỉ số ký tự trong hàng.

---

## Bài B: Tam giác ký tự 2

- **Ý tưởng**: Ở hàng `i` (`0 <= i < n`), in các ký tự cách nhau 2 bước trong bảng chữ cái từ `'A' + 2 * i` đến `'A' + 2 * (n - 1)`.
- **Tác dụng các biến**:
  - `n`: chiều cao của tam giác.
  - `i`, `j`: chỉ số hàng và chỉ số ký tự đang in.

---

## Bài C: So sánh

- **Ý tưởng**: Vì số điểm có tới 1000 chữ số và không có số `0` vô nghĩa ở đầu, ta đọc `a` và `b` dưới dạng xâu ký tự. Số nào dài hơn thì lớn hơn; nếu độ dài bằng nhau thì so sánh từ điển bằng `strcmp`.
- **Tác dụng các biến**:
  - `a`, `b`: hai xâu lưu điểm của Mai và Hoàng.
  - `lenA`, `lenB`: độ dài hai xâu `a` và `b`.
  - `cmp`: kết quả so sánh từ điển khi `lenA == lenB`.

---

## Bài D: Giờ đối xứng

- **Ý tưởng**: Từ thời điểm `h:m` ban đầu, tăng từng phút một (nếu `m == 60` thì `m = 0` và `h = (h + 1) % 24`) cho đến khi chữ số hàng chục của giờ bằng hàng đơn vị của phút (`h / 10 == m % 10`) và ngược lại (`h % 10 == m / 10`).
- **Tác dụng các biến**:
  - `h`, `m`: giờ và phút hiện tại đang xét.

---

## Bài E: Địa chỉ email ITIS

- **Ý tưởng**: Tách xâu họ tên thành từng từ (bỏ khoảng trắng thừa) và chuyển hết sang chữ thường. In chữ cái đầu của các từ đứng trước tên, nối với toàn bộ từ cuối cùng và hậu tố `@itis.ptit.vn`.
- **Tác dụng các biến**:
  - `testCases`, `tc`: số bộ test và chỉ số bộ test.
  - `line`: xâu họ tên đọc vào.
  - `words`: mảng lưu từng từ đã chuyển sang chữ thường.
  - `wordCount`: số lượng từ tách được.
  - `len`, `i`, `pos`, `w`, `c`: các biến hỗ trợ tách từ và chuyển chữ thường.

---

## Bài F: Tách chữ số

- **Ý tưởng**: Duyệt qua xâu `S`, đếm tần suất xuất hiện của từng chữ cái `'A'..'Z'` vào mảng `freq[26]` và cộng dồn giá trị các chữ số `'0'..'9'` vào `digitSum`. Sau đó in các chữ cái theo thứ tự bảng chữ cái rồi in `digitSum`.
- **Tác dụng các biến**:
  - `s`: mảng tĩnh lưu xâu ký tự đầu vào (tối đa `10^5` ký tự).
  - `testCases`, `tc`: số bộ test và chỉ số bộ test.
  - `freq`: mảng tần suất 26 chữ cái in hoa.
  - `digitSum`: tổng các chữ số trong xâu.
  - `len`, `i`, `k`: độ dài xâu và các biến lặp.

---

## Bài G: Chia hết cho 11

- **Ý tưởng**: Đọc số `N` (tối đa `1000` chữ số) dưới dạng xâu, duyệt từng chữ số từ trái sang phải và cập nhật số dư `rem = (rem * 10 + (n[i] - '0')) % 11`. Nếu `rem == 0` thì chia hết cho `11`.
- **Tác dụng các biến**:
  - `testCases`, `tc`: số bộ test và chỉ số bộ test.
  - `n`: xâu biểu diễn số tự nhiên đầu vào.
  - `rem`: số dư hiện tại khi chia cho `11`.
  - `len`, `i`: độ dài xâu và biến lặp.

---

## Bài H: Inova Virus

- **Ý tưởng**: Duyệt xâu từ trái sang phải; nếu tại vị trí `i` khớp với `"virus"` (5 ký tự) thì tăng biến đếm và nhảy `i += 5` để tránh đếm chồng lấn, ngược lại tăng `i++`.
- **Tác dụng các biến**:
  - `s`: xâu ký tự đầu vào.
  - `len`: độ dài xâu `s`.
  - `count`: số lần xuất hiện xâu `"virus"`.
  - `i`: vị trí đang xét trong xâu.

---

## Bài I: Mật thư của Crush

- **Ý tưởng**: Đọc từng dòng mật thư vào mảng tĩnh `s`, đếm số lượng các chữ cái `'L'`, `'O'`, `'V'`, `'E'` xuất hiện trong xâu. Số chữ `"LOVE"` tối đa ghép được là `min(cL, cO, cV, cE)`. Nếu `count > 0` in `YES <count>`, ngược lại in `-1`.
- **Tác dụng các biến**:
  - `s`: mảng tĩnh lưu nội dung mật thư.
  - `testCases`, `tc`: số bộ test và chỉ số bộ test.
  - `len`, `i`: độ dài xâu và vị trí đang xét.
  - `cL`, `cO`, `cV`, `cE`: số lần xuất hiện của các ký tự `'L'`, `'O'`, `'V'`, `'E'`.
  - `count`: số chữ `"LOVE"` tối đa ghép được.

---

## Bài J: Bộ bài

- **Ý tưởng**: Đếm số thao tác chắc chắn bỏ đầu (`c0`), chắc chắn bỏ cuối (`c1`) và tùy hứng (`c2`). Các lá từ `0` đến `c0 - 1` và từ `n - c1` đến `n - 1` chắc chắn bị bỏ (`'-'`). Nếu `c2 >= rem` (với `rem = n - c0 - c1` là số lá còn lại) thì toàn bộ phần còn lại cũng thành `'-'`; ngược lại, `c2` lá ở hai đầu đoạn `[left, right]` là `'?'`, phần ở giữa là `'+'`.
- **Tác dụng các biến**:
  - `s`, `res`: mảng tĩnh lưu chuỗi thao tác và chuỗi trạng thái kết quả.
  - `testCases`, `tc`: số bộ test và chỉ số bộ test.
  - `n`, `k`: số lá bài và số thao tác.
  - `c0`, `c1`, `c2`: số lượng ký tự `'0'`, `'1'`, `'2'` trong `s`.
  - `left`, `right`, `rem`: hai đầu và độ dài đoạn lá bài chưa chắc chắn bị loại bỏ.

---

## Bài K: Giải ô chữ

- **Ý tưởng**: Thử mọi vị trí bắt đầu `start` từ `0` đến `m - n` của xâu `s` trong `t`, đếm số vị trí khác nhau `diff`. Chọn `bestStart` có `bestDiff` nhỏ nhất rồi in ra các chỉ số (1-based) cần thay bằng `'?'`.
- **Tác dụng các biến**:
  - `n`, `m`: độ dài xâu `s` và xâu `t`.
  - `s`, `t`: hai xâu đầu vào.
  - `bestDiff`, `bestStart`: số ký tự khác nhau ít nhất và vị trí bắt đầu tương ứng trong `t`.
  - `diff`, `start`, `i`, `first`: các biến đếm sai khác, vị trí thử và cờ định dạng khoảng trắng.

---

## Bài L: Số La Mã

- **Ý tưởng**: Lập bảng các giá trị chuẩn của số La Mã theo thứ tự giảm dần (gồm cả các trường hợp trừ như `900 = CM`, `400 = CD`, `90 = XC`, `40 = XL`, `9 = IX`, `4 = IV`) và dùng tham lam trừ dần `n`.
- **Tác dụng các biến**:
  - `n`: số nguyên cần chuyển đổi (`1 <= n <= 3999`).
  - `values`: mảng các mốc giá trị số La Mã giảm dần.
  - `symbols`: mảng chuỗi ký hiệu La Mã tương ứng.
  - `i`: chỉ số duyệt bảng.

---

## Bài M: Đếm gộp

- **Ý tưởng**: Duyệt xâu `s`, chuẩn hóa từng ký tự sang chữ in hoa rồi đếm độ dài mỗi đoạn ký tự giống nhau liên tiếp để in theo dạng `<Ký tự><Số lượng>`.
- **Tác dụng các biến**:
  - `testCases`, `tc`: số bộ test và chỉ số bộ test.
  - `s`: xâu đầu vào.
  - `len`, `i`: độ dài xâu và vị trí hiện tại.
  - `ch`, `cur`: ký tự in hoa của nhóm hiện tại và ký tự đang kiểm tra.
  - `count`: số lượng ký tự giống nhau liên tiếp.

---

## Bài N: Loại bỏ từ trong xâu

- **Ý tưởng**: Tách chuỗi đầu vào thành từng từ theo khoảng trắng, chỉ in ra những từ khác với từ cần loại bỏ (`strcmp(words[w], target) != 0`).
- **Tác dụng các biến**:
  - `line`: chuỗi ban đầu.
  - `target`: từ cần loại bỏ.
  - `words`: mảng các từ tách được từ `line`.
  - `wordCount`: số lượng từ tách được.
  - `len`, `i`, `pos`, `w`, `first`: các biến hỗ trợ tách từ và định dạng khoảng trắng.

---

## Bài O: Loại bỏ từ trùng nhau

- **Ý tưởng**: Tách từng từ trong chuỗi đầu vào, kiểm tra xem từ đó đã xuất hiện trong mảng `seen` chưa; nếu chưa thì lưu vào `seen` và in ra ngay.
- **Tác dụng các biến**:
  - `line`: chuỗi đầu vào.
  - `seen`: mảng lưu các từ đã xuất hiện.
  - `seenCount`: số lượng từ phân biệt đã gặp.
  - `word`: từ hiện tại đang xét.
  - `duplicate`: cờ kiểm tra từ hiện tại đã xuất hiện trước đó chưa.
  - `len`, `i`, `pos`, `s`, `first`: các biến lặp và định dạng đầu ra.

---

## Bài P: Chúc mừng năm mới

- **Ý tưởng**: Đọc `n` dòng lời chúc (loại bỏ ký tự xuống dòng `\r`, `\n`), lưu các lời chúc chưa từng xuất hiện vào mảng `unique` và đếm số lượng phần tử trong `unique`.
- **Tác dụng các biến**:
  - `n`: số lượng lời chúc.
  - `unique`: mảng lưu các lời chúc phân biệt.
  - `uniqueCount`: số lời chúc khác nhau đếm được.
  - `line`: xâu lưu lời chúc đang đọc.
  - `found`: cờ đánh dấu lời chúc đã tồn tại trong `unique` hay chưa.
  - `len`, `i`, `j`: độ dài xâu và các biến lặp.

---

## Bài Q: Đặt tên

- **Ý tưởng**: Vì tên mèo chứa `a` như một xâu con liên tiếp, phần giao nhau tối ưu với dãy con `b` chính là đoạn con liên tiếp dài nhất `b[l..r-1]` của `b` xuất hiện như một dãy con trong `a`. Khi đó độ dài ngắn nhất là `|a| + |b| - (r - l)`. Dựng bảng `nextPos[i][c]` lưu vị trí xuất hiện đầu tiên của ký tự `c` từ vị trí `i` trở đi trong `a` để tìm đoạn `b[l..r-1]` dài nhất một cách nhanh chóng.
- **Tác dụng các biến**:
  - `nextPos`: mảng tĩnh `1005 x 26` lưu vị trí xuất hiện gần nhất của từng chữ cái trong `a`.
  - `testCases`, `tc`: số bộ test và chỉ số bộ test.
  - `a`, `b`: hai chuỗi đầu vào.
  - `lenA`, `lenB`: độ dài của `a` và `b`.
  - `best`: độ dài lớn nhất của đoạn con liên tiếp trong `b` khớp được vào `a`.
  - `l`, `r`, `pos`, `nxt`: chỉ số đầu/cuối của đoạn trong `b` và vị trí nhảy hiện tại trong `a`.
