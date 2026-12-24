#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class PhotonRigidbodyView : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "PhotonRigidbodyView", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_Distance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Distance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_Distance(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Distance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_Angle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Angle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_Angle(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Angle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rigidbody */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Body() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Body");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rigidbody */
			void set_m_Body(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Body");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T m_NetworkPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NetworkPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_m_NetworkPosition(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_NetworkPosition");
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_SynchronizeVelocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SynchronizeVelocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_SynchronizeVelocity(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SynchronizeVelocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_SynchronizeAngularVelocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SynchronizeAngularVelocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_SynchronizeAngularVelocity(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SynchronizeAngularVelocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_TeleportEnabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TeleportEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_TeleportEnabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_TeleportEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_TeleportIfDistanceGreaterThan() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TeleportIfDistanceGreaterThan");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_TeleportIfDistanceGreaterThan(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TeleportIfDistanceGreaterThan");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FixedUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPhotonSerializeView(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPhotonSerializeView", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, info);
			}
			
		};
	}
}
