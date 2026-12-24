#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ftLightmaps : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ftLightmaps", BNM::Image("BakeryRuntimeAssembly.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T lightmapRefCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lightmapRefCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
		static void set_lightmapRefCount(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("lightmapRefCount");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<ftLightmaps/LightmapAdditionalData> */
		template <typename T = void* /*GENERICTYPE*/> static T globalMapsAdditional() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("globalMapsAdditional");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<ftLightmaps/LightmapAdditionalData> */
		static void set_globalMapsAdditional(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("globalMapsAdditional");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T directionalMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("directionalMode");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_directionalMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("directionalMode");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetDirectionalMode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDirectionalMode", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnSceneChangedPlay(BNM::IL2CPP::Il2CppObject* prev, BNM::IL2CPP::Il2CppObject* next) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSceneChangedPlay", 2);
			return __bnm__method__(prev, next);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RefreshFull() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshFull", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindInScene(BNM::Structures::Mono::String* nm, BNM::IL2CPP::Il2CppObject* scn) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindInScene", 2);
			return __bnm__method__(nm, scn);
		}
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEmptyDirectionTex(BNM::IL2CPP::Il2CppObject* storage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEmptyDirectionTex", 1);
			return __bnm__method__(storage);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RefreshScene(BNM::IL2CPP::Il2CppObject* scene, BNM::IL2CPP::Il2CppObject* storage, bool updateNonBaked) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshScene", 3);
			return __bnm__method__(scene, storage, updateNonBaked);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnloadScene(BNM::IL2CPP::Il2CppObject* storage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnloadScene", 1);
			return __bnm__method__(storage);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RefreshScene2(BNM::IL2CPP::Il2CppObject* scene, BNM::IL2CPP::Il2CppObject* storage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshScene2", 2);
			return __bnm__method__(scene, storage);
		}
		
	};
}
