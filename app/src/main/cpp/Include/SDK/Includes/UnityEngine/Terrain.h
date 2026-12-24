#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Terrain : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Terrain", BNM::Image("UnityEngine.TerrainModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.TerrainData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_terrainData() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Terrain::get_terrainData");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_lightmapIndex() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Terrain::get_lightmapIndex");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_lightmapIndex(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Terrain::set_lightmapIndex");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_lightmapScaleOffset(BNM::Structures::Unity::Vector4 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lightmapScaleOffset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_allowAutoConnect() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Terrain::get_allowAutoConnect");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_groupingID() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Terrain::get_groupingID");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetNeighbors(UnityEngine::Terrain* left, UnityEngine::Terrain* top, UnityEngine::Terrain* right, UnityEngine::Terrain* bottom) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, UnityEngine::Terrain*, UnityEngine::Terrain*, UnityEngine::Terrain*, UnityEngine::Terrain*))BNM::GetExternMethod("UnityEngine::Terrain::SetNeighbors");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, left, top, right, bottom);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T GetPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetSplatMaterialPropertyBlock(BNM::IL2CPP::Il2CppObject* properties) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Terrain::SetSplatMaterialPropertyBlock");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, properties);
		}
		/* @brief Orig Type: UnityEngine.Terrain[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_activeTerrains() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Terrain::get_activeTerrains");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_lightmapScaleOffset_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Terrain::set_lightmapScaleOffset_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetPosition_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Terrain::GetPosition_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		
	};
}
