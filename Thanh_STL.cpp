/*
 * PROJECT: SMART CANE FOR THE BLIND (GẬY THÔNG MINH CHO NGƯỜI MÙ)
 * Mục tiêu: Áp dụng Vector, String, Pair, Map để quản lý dữ liệu thiết bị IoT.
 */

#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <utility>
#include <iomanip>

using namespace std;

int main() {
    // --- PHẦN 1: QUẢN LÝ THÔNG TIN THIẾT BỊ (Sử dụng String & Pair) ---
    // TODO: Khai báo một string đặt tên là deviceID (ví dụ: "SC-2024")
    // TODO: Khai báo một pair<double, double> để lưu tọa độ GPS hiện tại (Kinh độ, Vĩ độ)

    string deviceID = "CANE-V1-2024";
    pair<double, double> currentGPS = { 21.0285, 105.8542 }; // Ví dụ tọa độ Hà Nội

    cout << "--- THONG TIN THIET BI ---" << endl;
    cout << "ID: " << deviceID << endl;
    cout << "Vi tri GPS: " << currentGPS.first << ", " << currentGPS.second << endl;
    cout << "--------------------------" << endl;


    // --- PHẦN 2: DANH BẠ KHẨN CẤP (Sử dụng Map) ---
    // Yêu cầu: Lưu tên người thân và số điện thoại tương ứng.
    map<string, string> emergencyContacts;

    // TODO: Thêm ít nhất 2 danh bạ vào map (ví dụ: "Bo", "Me")
    emergencyContacts["Bo"] = "0912345678";
    emergencyContacts["Me"] = "0988888888";


    // --- PHẦN 3: XỬ LÝ DỮ LIỆU CẢM BIẾN SIÊU ÂM (Sử dụng Vector) ---
    // Yêu cầu: Nhập vào 5 giá trị khoảng cách (cm) từ cảm biến để kiểm tra vật cản.
    vector<float> distanceHistory;
    float dist;

    cout << "\n[HAY NHAP 5 GIA TRI KHOANG CACH TU CAM BIEN (cm)]:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Lan do thu " << i + 1 << ": ";
        cin >> dist;
        // TODO: Thêm giá trị dist vào cuối vector distanceHistory
effegfdgdgd
    }

    // --- PHẦN 4: PHÂN TÍCH VÀ CẢNH BÁO ---
    // Yêu cầu: Duyệt vector, nếu có khoảng cách nào < 30cm thì báo động.
    cout << "\n--- KET QUA PHAN TICH ---" << endl;
    bool isDanger = false;

    // TODO: Sử dụng vòng lặp for (hoặc for-each) để duyệt qua vector distanceHistory
    // Nếu có phần tử < 30, gán isDanger = true.

    if (isDanger) {
        cout << "CANH BAO: Phat hien vat can gan! Rung tay cam..." << endl;
    }
    else {
        cout << "Duong di an toan." << endl;
    }


    // --- PHẦN 5: TRA CỨU NHANH (Sử dụng Map) ---
    // Yêu cầu: Nhập tên người thân để lấy số điện thoại gọi khẩn cấp.
    string searchName;
    cout << "\nNhap ten nguoi than can goi khan cap: ";
    cin >> searchName;

    // TODO: Sử dụng hàm .count() hoặc .find() của map để kiểm tra searchName có trong danh bạ không
    // Nếu có: In ra "Dang goi cho [Tên]: [Số điện thoại]"
    // Nếu không: In ra "Khong tim thay ten trong danh ba!"


    cout << "\n--- KET THUC CHUONG TRINH ---" << endl;
    return 0;
}