void suaHoSo(NhanVien& nv) {
    int c;
    do {
        cout << "\n--- HO SO HIEN TAI ---\n";
        inChiTietLuong(nv);
        cout << "\nChon thong tin can sua:\n";
        cout << "  1. Ho ten\n";
        cout << "  2. Phong ban\n";
        cout << "  3. Chuc vu\n";
        cout << "  4. So gio lam va phan bo tang ca\n";
        cout << "  0. Xong\n";
        c = docSoNguyen("Lua chon: ", 0, 4);
        switch (c) {
            case 1: nv.hoTen = nhapHoTen(); break;
            case 2:
                nv.phongBan = chonPhongBan();
                capNhatLuongCoBan(nv);          // luong co ban doi theo phong ban moi
                break;
            case 3:
                nv.chucVu = chonChucVu(nv.phongBan);
                capNhatLuongCoBan(nv);          // luong co ban doi theo chuc vu moi
                break;
            case 4: nhapGioLamVaTangCa(nv, true); break;
        }
        tinhLuong(nv);  // tinh lai luong sau moi lan sua (ma NV giu nguyen)
        if (c != 0) cout << "Da cap nhat!\n";
    } while (c != 0);
}
