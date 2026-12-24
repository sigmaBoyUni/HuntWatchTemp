#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class DefaultPool : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "DefaultPool", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.GameObject> */
			template <typename T = void* /*GENERICTYPE*/> T ResourceCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ResourceCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.GameObject> */
			void set_ResourceCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ResourceCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Instantiate(BNM::Structures::Mono::String* prefabId, BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Instantiate", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prefabId, position, rotation);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Destroy(BNM::IL2CPP::Il2CppObject* gameObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObject);
			}
			
		};
	}
}
