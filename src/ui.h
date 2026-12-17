#ifndef UI_H
#define UI_H

#include <memory>

namespace ui {
    class UI {
    public:
        UI() {}

        void showFlashcards() const {
            cout << "Showing flashcards in UI..." << endl;
        }
    };
}

#endif // UI_H
