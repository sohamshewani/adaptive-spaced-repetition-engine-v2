#ifndef DATA_MANAGER_H
#define DATA_MANAGER_H

#include <memory>

namespace data_management {

    class DataManagerInterface {
    public:
        virtual ~DataManagerInterface() {}
        virtual void updateFlashcards() = 0;
        virtual void showFlashcards() const = 0;
    };

    class DataManager : public DataManagerInterface {
    public:
        DataManager();
        void updateFlashcards() override;
        void showFlashcards() const override;
    };
}

#endif // DATA_MANAGER_H
