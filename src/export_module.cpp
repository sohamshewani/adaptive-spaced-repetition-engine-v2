#include "export_module.h"

using namespace std;

namespace export_module {
    class ExportModule : public ExportModuleInterface {
    public:
        ExportModule() {}

        void exportFlashcards() const override {
            cout << "Exporting flashcards in Export Module..." << endl;
        }
    };
}
