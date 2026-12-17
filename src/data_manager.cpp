#include "data_manager.h"

#include <iostream>

using namespace std;

namespace data_management {
    class DataManager : public DataManagerInterface {
    public:
        DataManager() {}

        void updateFlashcards() override {
            cout << "Updating flashcards in Data Manager..." << endl;
        }

        void showFlashcards() const override {
            cout << "Showing flashcards in Data Manager..." << endl;
        }
    };
}
