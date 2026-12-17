#include "core.h"

#include <algorithm>

using namespace std;

namespace core {
    CoreEngine::CoreEngine(std::shared_ptr<data_management::DataManagerInterface> dataManager, std::shared_ptr<ui::UI> ui, std::shared_ptr<export_module::ExportModuleInterface> exportModule) : dataManager(dataManager), ui(ui), exportModule(exportModule) {}

    CoreEngine::~CoreEngine() {}

    void CoreEngine::processUserInput(const string& input) {
        // Process user input and update flashcards
        if (input == "next") {
            updateFlashcards();
            dataManager->updateFlashcards();
            ui->showFlashcards();
        }
    }

    void CoreEngine::updateFlashcards() {
        // Implementation of the Leitner algorithm and forgetting curve
        // This is a placeholder for the actual logic
        // You would iterate over flashcards, update their state, and schedule them for review
        // For example, you could use a vector or a map to store flashcards
        // and update their intervals based on their review history
        // For simplicity, we'll just print a message
        cout << "Updating flashcards..." << endl;
    }
}
