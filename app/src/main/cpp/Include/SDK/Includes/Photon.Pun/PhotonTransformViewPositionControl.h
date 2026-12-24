#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class PhotonTransformViewPositionControl : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "PhotonTransformViewPositionControl", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: Photon.Pun.PhotonTransformViewPositionModel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Model() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Model");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonTransformViewPositionModel */
			void set_m_Model(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Model");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_CurrentSpeed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_CurrentSpeed(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_CurrentSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T m_LastSerializeTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastSerializeTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_m_LastSerializeTime(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_LastSerializeTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T m_SynchronizedSpeed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SynchronizedSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_m_SynchronizedSpeed(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_SynchronizedSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_SynchronizedTurnSpeed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SynchronizedTurnSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_SynchronizedTurnSpeed(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SynchronizedTurnSpeed");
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
			/* @brief Orig Type: System.Collections.Generic.Queue`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> T m_OldNetworkPositions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OldNetworkPositions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<UnityEngine.Vector3> */
			void set_m_OldNetworkPositions(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OldNetworkPositions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_UpdatedPositionAfterOnSerialize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdatedPositionAfterOnSerialize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_UpdatedPositionAfterOnSerialize(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UpdatedPositionAfterOnSerialize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T GetOldestStoredNetworkPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOldestStoredNetworkPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSynchronizedValues(BNM::Structures::Unity::Vector3 speed, float turnSpeed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSynchronizedValues", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speed, turnSpeed);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T UpdatePosition(BNM::Structures::Unity::Vector3 currentPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentPosition);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T GetNetworkPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNetworkPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T GetExtrapolatedPositionOffset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtrapolatedPositionOffset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPhotonSerializeView(BNM::Structures::Unity::Vector3 currentPosition, BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPhotonSerializeView", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentPosition, stream, info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeData(BNM::Structures::Unity::Vector3 currentPosition, BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeData", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentPosition, stream, info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeData(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, info);
			}
			
		};
	}
}
