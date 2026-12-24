#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Tilemaps {
		class ITilemap : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Tilemaps", "ITilemap", BNM::Image("UnityEngine.TilemapModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Tilemaps.ITilemap */
			template <typename T = UnityEngine::Tilemaps::ITilemap*> static T s_Instance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Tilemaps.ITilemap */
			static void set_s_Instance(UnityEngine::Tilemaps::ITilemap* value) {
				static BNM::Field<UnityEngine::Tilemaps::ITilemap*> __bnm__field__ = StaticClass().GetField("s_Instance");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Tilemaps.Tilemap */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Tilemap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Tilemap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Tilemaps.Tilemap */
			void set_m_Tilemap(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Tilemap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_AddToList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AddToList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_AddToList(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AddToList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_RefreshCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RefreshCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_RefreshCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RefreshCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Collections.NativeArray`1<UnityEngine.Vector3Int> */
			template <typename T = void* /*GENERICTYPE*/> T m_RefreshPos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RefreshPos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Collections.NativeArray`1<UnityEngine.Vector3Int> */
			void set_m_RefreshPos(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RefreshPos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RefreshTile(BNM::IL2CPP::Il2CppObject* position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshTile", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			/* @brief Orig Type: UnityEngine.Tilemaps.ITilemap */
			template <typename T = UnityEngine::Tilemaps::ITilemap*> static T CreateInstance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FindAllRefreshPositions(UnityEngine::Tilemaps::ITilemap* tilemap, int count, BNM::Types::nuint oldTilesIntPtr, BNM::Types::nuint newTilesIntPtr, BNM::Types::nuint positionsIntPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindAllRefreshPositions", 5);
				return __bnm__method__(tilemap, count, oldTilesIntPtr, newTilesIntPtr, positionsIntPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetAllTileData(UnityEngine::Tilemaps::ITilemap* tilemap, int count, BNM::Types::nuint tilesIntPtr, BNM::Types::nuint positionsIntPtr, BNM::Types::nuint outTileDataIntPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllTileData", 5);
				return __bnm__method__(tilemap, count, tilesIntPtr, positionsIntPtr, outTileDataIntPtr);
			}
			
		};
	}
}
