#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class IPunPrefabPool
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "IPunPrefabPool", BNM::Image("PhotonUnityNetworking.dll"));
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
