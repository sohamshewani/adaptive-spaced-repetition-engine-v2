#ifndef EXPORT_MODULE_H
#define EXPORT_MODULE_H

#include <memory>

namespace export_module {

    class ExportModuleInterface {
    public:
        virtual ~ExportModuleInterface() {}
        virtual void exportFlashcards() const = 0;
    };

    class ExportModule : public ExportModuleInterface {
    public:
        ExportModule();
        void exportFlashcards() const override;
    };
}

#endif // EXPORT_MODULE_H
