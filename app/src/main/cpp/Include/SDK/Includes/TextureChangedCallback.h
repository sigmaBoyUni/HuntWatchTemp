#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TextureChangedCallback : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TextureChangedCallback", BNM::Image("UnityEngine.TerrainModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* terrain, BNM::Structures::Mono::String* textureName, BNM::IL2CPP::Il2CppObject* texelRegion, bool synched) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](terrain, textureName, texelRegion, synched);
		}
		
	};
}
