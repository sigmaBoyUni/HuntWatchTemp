#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class CustomizerPutSliceIndexInUV0_z : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "CustomizerPutSliceIndexInUV0_z", BNM::Image("MeshBakerCore.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T meshAssign_UV0(int channel, BNM::IL2CPP::Il2CppObject* settings, BNM::IL2CPP::Il2CppObject* textureBakeResults, BNM::IL2CPP::Il2CppObject* mesh, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* uvs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sliceIndexes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("meshAssign_UV0", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, settings, textureBakeResults, mesh, uvs, sliceIndexes);
				}
				
			};
		}
	}
}
