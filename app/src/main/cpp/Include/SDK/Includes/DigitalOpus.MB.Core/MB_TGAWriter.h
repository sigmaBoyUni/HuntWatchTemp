#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB_TGAWriter

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB_TGAWriter", BNM::Image("MeshBakerCore.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pixels, int width, int height, BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 4);
					return __bnm__method__(pixels, width, height, path);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Write_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pixels, int width, int height, BNM::IL2CPP::Il2CppObject* output) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 4);
					return __bnm__method__(pixels, width, height, output);
				}
				
			};
		}
	}
}
