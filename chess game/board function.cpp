//bool board::move(char turn, bool& kingcaptured) {
//
//    int sx, sy, dx, dy;
//
//    kingcaptured = false;
//
//    cout << "\nenter source row and column: ";
//    cin >> sx >> sy;
//
//    cout << "enter destination row and column: ";
//    cin >> dx >> dy;
//
//    // bounds check
//    if (sx < 0 || sx > 7 || sy < 0 || sy > 7 ||
//        dx < 0 || dx > 7 || dy < 0 || dy > 7) {
//
//        cout << "invalid coordinates!\n";
//        return false;
//    }
//
//    // no piece at source
//    if (grid[sx][sy] == nullptr) {
//
//        cout << "no piece at source!\n";
//        return false;
//    }
//
//    // wrong turn check
//    if (grid[sx][sy]->getcolor() != turn) {
//
//        cout << "wrong turn!\n";
//        return false;
//    }
//
//    // cannot capture own piece
//    if (grid[dx][dy] != nullptr &&
//        grid[dx][dy]->getcolor() == grid[sx][sy]->getcolor()) {
//
//        cout << "cannot capture your own piece!\n";
//        return false;
//    }
//
//    // movement validation (polymorphism)
//    if (!grid[sx][sy]->isvalidmove(sx, sy, dx, dy, grid)) {
//
//        cout << "invalid move!\n";
//        return false;
//    }
//
//    // king capture check
//    if (grid[dx][dy] != nullptr) {
//
//        if (grid[dx][dy]->getsymbol() == 'k' ||
//            grid[dx][dy]->getsymbol() == 'k') {
//
//            kingcaptured = true;
//        }
//
//        delete grid[dx][dy];
//    }
//
//    // move piece
//    grid[dx][dy] = grid[sx][sy];
//    grid[sx][sy] = nullptr;
//
//    return true;
//}