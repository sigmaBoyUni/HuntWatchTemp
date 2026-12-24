#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class PhotonTransformViewClassic : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "PhotonTransformViewClassic", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: Photon.Pun.PhotonTransformViewPositionModel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PositionModel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PositionModel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonTransformViewPositionModel */
			void set_m_PositionModel(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PositionModel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.PhotonTransformViewRotationModel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RotationModel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RotationModel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonTransformViewRotationModel */
			void set_m_RotationModel(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RotationModel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.PhotonTransformViewScaleModel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ScaleModel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScaleModel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonTransformViewScaleModel */
			void set_m_ScaleModel(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ScaleModel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.PhotonTransformViewPositionControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PositionControl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PositionControl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonTransformViewPositionControl */
			void set_m_PositionControl(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PositionControl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.PhotonTransformViewRotationControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RotationControl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RotationControl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonTransformViewRotationControl */
			void set_m_RotationControl(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RotationControl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.PhotonTransformViewScaleControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ScaleControl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScaleControl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonTransformViewScaleControl */
			void set_m_ScaleControl(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ScaleControl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.PhotonView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PhotonView() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PhotonView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonView */
			void set_m_PhotonView(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PhotonView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ReceivedNetworkUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReceivedNetworkUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ReceivedNetworkUpdate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ReceivedNetworkUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_firstTake() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_firstTake");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_firstTake(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_firstTake");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdatePosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateRotation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRotation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateScale() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateScale", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSynchronizedValues(BNM::Structures::Unity::Vector3 speed, float turnSpeed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSynchronizedValues", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speed, turnSpeed);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPhotonSerializeView(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPhotonSerializeView", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, info);
			}
			
		};
	}
}
