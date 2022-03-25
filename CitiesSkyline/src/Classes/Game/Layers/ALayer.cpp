#include "ALayer.hpp"

#define NAMESPACE Layers::ALayer

NAMESPACE::ALayer(std::shared_ptr<System::globalInfos_t> infos) {
    this->infos = infos;
}
