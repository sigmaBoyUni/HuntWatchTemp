#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class MonoBehaviourPun : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "MonoBehaviourPun", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: Photon.Pun.PhotonView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T pvCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pvCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonView */
			void set_pvCache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pvCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Photon.Pun.PhotonView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_photonView() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_photonView", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
