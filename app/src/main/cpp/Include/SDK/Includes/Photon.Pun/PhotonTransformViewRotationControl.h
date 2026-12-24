#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class PhotonTransformViewRotationControl : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "PhotonTransformViewRotationControl", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: Photon.Pun.PhotonTransformViewRotationModel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Model() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Model");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonTransformViewRotationModel */
			void set_m_Model(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Model");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Quaternion */
			template <typename T = BNM::Structures::Unity::Quaternion> T m_NetworkRotation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NetworkRotation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Quaternion */
			void set_m_NetworkRotation(BNM::Structures::Unity::Quaternion value) {
				static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("m_NetworkRotation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Quaternion */
			template <typename T = BNM::Structures::Unity::Quaternion> T GetNetworkRotation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNetworkRotation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Quaternion */
			template <typename T = BNM::Structures::Unity::Quaternion> T GetRotation(BNM::Structures::Unity::Quaternion currentRotation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRotation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentRotation);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPhotonSerializeView(BNM::Structures::Unity::Quaternion currentRotation, BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPhotonSerializeView", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentRotation, stream, info);
			}
			
		};
	}
}
