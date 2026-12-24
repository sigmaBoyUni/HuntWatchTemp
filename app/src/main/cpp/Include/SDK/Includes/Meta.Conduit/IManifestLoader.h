#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Conduit {
		class IManifestLoader
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Conduit", "IManifestLoader", BNM::Image("Meta.WitAi.Conduit.dll"));
			}
			
			
			/* @brief Orig Type: Meta.Conduit.Manifest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadManifest(BNM::Structures::Mono::String* filePath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadManifest", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filePath);
			}
			/* @brief Orig Type: Meta.Conduit.Manifest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadManifestFromString(BNM::Structures::Mono::String* manifestText) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadManifestFromString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](manifestText);
			}
			
		};
	}
}
