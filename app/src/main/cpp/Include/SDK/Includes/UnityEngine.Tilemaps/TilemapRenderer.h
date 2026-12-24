#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Tilemaps {
		class TilemapRenderer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Tilemaps", "TilemapRenderer", BNM::Image("UnityEngine.TilemapModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterSpriteAtlasRegistered() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterSpriteAtlasRegistered", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterSpriteAtlasRegistered() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterSpriteAtlasRegistered", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSpriteAtlasRegistered(BNM::IL2CPP::Il2CppObject* atlas) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Tilemaps::TilemapRenderer::OnSpriteAtlasRegistered");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, atlas);
			}
			
		};
	}
}
