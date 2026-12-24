#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRResources : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRResources", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.AssetBundle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T resourceBundle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resourceBundle");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AssetBundle */
		static void set_resourceBundle(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("resourceBundle");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> static T assetNames() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assetNames");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
		static void set_assetNames(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("assetNames");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Object */
		template <typename T = BNM::UnityEngine::Object*> static T Load(BNM::Structures::Mono::String* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 1);
			return __bnm__method__(path);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T Load_1(BNM::Structures::Mono::String* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 1);
			return __bnm__method__(path);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetResourceBundle(BNM::IL2CPP::Il2CppObject* bundle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetResourceBundle", 1);
			return __bnm__method__(bundle);
		}
		
	};
}
