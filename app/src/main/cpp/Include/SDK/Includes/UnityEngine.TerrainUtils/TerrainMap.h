#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TerrainUtils {
		class TerrainMap : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.TerrainUtils", "TerrainMap", BNM::Image("UnityEngine.TerrainModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T m_patchSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_patchSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_m_patchSize(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_patchSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.TerrainUtils.TerrainMapStatusCode */
			template <typename T = int> T m_errorCode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_errorCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.TerrainUtils.TerrainMapStatusCode */
			void set_m_errorCode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_errorCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.TerrainUtils.TerrainTileCoord,UnityEngine.Terrain> */
			template <typename T = void* /*GENERICTYPE*/> T m_terrainTiles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_terrainTiles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.TerrainUtils.TerrainTileCoord,UnityEngine.Terrain> */
			void set_m_terrainTiles(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_terrainTiles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Terrain */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTerrain(int tileX, int tileZ) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTerrain", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tileX, tileZ);
			}
			/* @brief Orig Type: UnityEngine.TerrainUtils.TerrainMap */
			template <typename T = UnityEngine::TerrainUtils::TerrainMap*> static T CreateFromPlacement(BNM::IL2CPP::Il2CppObject* originTerrain, void* /*GENERICTYPE*/ filter, bool fullValidation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFromPlacement", 3);
				return __bnm__method__(originTerrain, filter, fullValidation);
			}
			/* @brief Orig Type: UnityEngine.TerrainUtils.TerrainMap */
			template <typename T = UnityEngine::TerrainUtils::TerrainMap*> static T CreateFromPlacement_1(BNM::Structures::Unity::Vector2 gridOrigin, BNM::Structures::Unity::Vector2 gridSize, void* /*GENERICTYPE*/ filter, bool fullValidation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFromPlacement", 4);
				return __bnm__method__(gridOrigin, gridSize, filter, fullValidation);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.TerrainUtils.TerrainTileCoord,UnityEngine.Terrain> */
			template <typename T = void* /*GENERICTYPE*/> T get_terrainTiles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_terrainTiles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddTerrainInternal(int x, int z, BNM::IL2CPP::Il2CppObject* terrain) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTerrainInternal", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, terrain);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryToAddTerrain(int tileX, int tileZ, BNM::IL2CPP::Il2CppObject* terrain) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryToAddTerrain", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tileX, tileZ, terrain);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ValidateTerrain(int tileX, int tileZ) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateTerrain", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tileX, tileZ);
			}
			/* @brief Orig Type: UnityEngine.TerrainUtils.TerrainMapStatusCode */
			template <typename T = int> T Validate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Validate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
