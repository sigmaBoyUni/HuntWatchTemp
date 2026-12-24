#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Tilemaps {
		class Tilemap : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Tilemaps", "Tilemap", BNM::Image("UnityEngine.TilemapModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RefreshTile(BNM::IL2CPP::Il2CppObject* position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshTile", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RefreshTilesNative(void* /*POINTER*/ positions, int count) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, void* /*POINTER*/, int))BNM::GetExternMethod("UnityEngine.Tilemaps::Tilemap::RefreshTilesNative");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, positions, count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RefreshTile_Injected(BNM::IL2CPP::Il2CppObject* position) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Tilemaps::Tilemap::RefreshTile_Injected");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, position);
			}
			
		};
	}
}
