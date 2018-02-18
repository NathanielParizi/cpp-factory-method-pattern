#pragma once

#include <memory>
#include <string>

namespace example {

struct Writer {
    virtual std::string format(int value) const = 0;
    virtual ~Writer() = default;
};
struct Csv : Writer {
    std::string format(int v) const override { return "value\n" + std::to_string(v); }
};
struct Json : Writer {
    std::string format(int v) const override { return "{\"value\":" + std::to_string(v) + "}"; }
};
class Exporter {
protected:
    virtual std::unique_ptr<Writer> create_writer() const = 0;
public:
    virtual ~Exporter() = default;
    std::string run(int v) const { return create_writer()->format(v); }
};
template<class Format>
class FormatExporter : public Exporter {
    std::unique_ptr<Writer> create_writer() const override {
        return std::make_unique<Format>();
    }
};

} // namespace example
