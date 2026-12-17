#ifndef CORE_H
#define CORE_H

#include <iostream>
#include <vector>
#include <map>
#include <memory>
#include <string>

// Forward declarations
namespace data_management {
    class DataManagerInterface;
}

namespace ui {
    class UI;
}

namespace export_module {
    class ExportModuleInterface;
}

// Core Engine Interface
namespace core {
    class CoreEngine {
    public:
        CoreEngine(std::shared_ptr<data_management::DataManagerInterface> dataManager, std::shared_ptr<ui::UI> ui, std::shared_ptr<export_module::ExportModuleInterface> exportModule);
        ~CoreEngine();

        void processUserInput(const std::string& input);
        void updateFlashcards();

    private:
        std::shared_ptr<data_management::DataManagerInterface> dataManager;
        std::shared_ptr<ui::UI> ui;
        std::shared_ptr<export_module::ExportModuleInterface> exportModule;
    };
}

#endif // CORE_H
