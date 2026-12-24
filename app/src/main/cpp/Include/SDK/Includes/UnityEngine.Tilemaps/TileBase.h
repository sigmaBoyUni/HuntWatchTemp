#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Tilemaps {
		class TileBase : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Tilemaps", "TileBase", BNM::Image("UnityEngine.TilemapModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RefreshTile(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject* tilemap) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshTile", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, tilemap);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetTileData(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject* tilemap, BNM::IL2CPP::Il2CppObject* tileData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTileData", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, tilemap, tileData);
			}
			/* @brief Orig Type: UnityEngine.Tilemaps.TileData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTileDataNoRef(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject* tilemap) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTileDataNoRef", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, tilemap);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetTileAnimationData(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject* tilemap, BNM::IL2CPP::Il2CppObject* tileAnimationData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTileAnimationData", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, tilemap, tileAnimationData);
			}
			/* @brief Orig Type: UnityEngine.Tilemaps.TileAnimationData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTileAnimationDataNoRef(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject* tilemap) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTileAnimationDataNoRef", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, tilemap);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetTileAnimationDataRef(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject* tilemap, BNM::IL2CPP::Il2CppObject* tileAnimationData, BNM::IL2CPP::Il2CppObject* hasAnimation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTileAnimationDataRef", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, tilemap, tileAnimationData, hasAnimation);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartUp(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject* tilemap, BNM::IL2CPP::Il2CppObject* go) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartUp", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, tilemap, go);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartUpRef(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject* tilemap, BNM::IL2CPP::Il2CppObject* go, BNM::IL2CPP::Il2CppObject* startUpInvokedByUser) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartUpRef", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, tilemap, go, startUpInvokedByUser);
			}
			
		};
	}
}
