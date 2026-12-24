#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class PhotonTransformViewScaleControl : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "PhotonTransformViewScaleControl", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: Photon.Pun.PhotonTransformViewScaleModel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Model() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Model");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonTransformViewScaleModel */
			void set_m_Model(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Model");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T m_NetworkScale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NetworkScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_m_NetworkScale(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_NetworkScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T GetNetworkScale() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNetworkScale", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T GetScale(BNM::Structures::Unity::Vector3 currentScale) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetScale", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentScale);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPhotonSerializeView(BNM::Structures::Unity::Vector3 currentScale, BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPhotonSerializeView", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentScale, stream, info);
			}
			
		};
	}
}
