#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class PhotonAnimatorView : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "PhotonAnimatorView", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TriggerUsageWarningDone() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TriggerUsageWarningDone");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_TriggerUsageWarningDone(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("TriggerUsageWarningDone");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Animator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Animator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Animator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Animator */
			void set_m_Animator(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Animator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.PhotonStreamQueue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StreamQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StreamQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonStreamQueue */
			void set_m_StreamQueue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StreamQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowLayerWeightsInspector() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowLayerWeightsInspector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowLayerWeightsInspector(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowLayerWeightsInspector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowParameterInspector() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowParameterInspector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowParameterInspector(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowParameterInspector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Pun.PhotonAnimatorView/SynchronizedParameter> */
			template <typename T = void* /*GENERICTYPE*/> T m_SynchronizeParameters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SynchronizeParameters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Photon.Pun.PhotonAnimatorView/SynchronizedParameter> */
			void set_m_SynchronizeParameters(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SynchronizeParameters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Pun.PhotonAnimatorView/SynchronizedLayer> */
			template <typename T = void* /*GENERICTYPE*/> T m_SynchronizeLayers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SynchronizeLayers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Photon.Pun.PhotonAnimatorView/SynchronizedLayer> */
			void set_m_SynchronizeLayers(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SynchronizeLayers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T m_ReceiverPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReceiverPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_m_ReceiverPosition(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_ReceiverPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_LastDeserializeTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastDeserializeTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_LastDeserializeTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LastDeserializeTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_WasSynchronizeTypeChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WasSynchronizeTypeChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_WasSynchronizeTypeChanged(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_WasSynchronizeTypeChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T m_raisedDiscreteTriggersCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_raisedDiscreteTriggersCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_m_raisedDiscreteTriggersCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_raisedDiscreteTriggersCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CacheDiscreteTriggers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CacheDiscreteTriggers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DoesLayerSynchronizeTypeExist(int layerIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoesLayerSynchronizeTypeExist", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](layerIndex);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DoesParameterSynchronizeTypeExist(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoesParameterSynchronizeTypeExist", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Pun.PhotonAnimatorView/SynchronizedLayer> */
			template <typename T = void* /*GENERICTYPE*/> T GetSynchronizedLayers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSynchronizedLayers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Pun.PhotonAnimatorView/SynchronizedParameter> */
			template <typename T = void* /*GENERICTYPE*/> T GetSynchronizedParameters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSynchronizedParameters", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Photon.Pun.PhotonAnimatorView/SynchronizeType */
			template <typename T = int> T GetLayerSynchronizeType(int layerIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLayerSynchronizeType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](layerIndex);
			}
			/* @brief Orig Type: Photon.Pun.PhotonAnimatorView/SynchronizeType */
			template <typename T = int> T GetParameterSynchronizeType(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParameterSynchronizeType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetLayerSynchronized(int layerIndex, int synchronizeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayerSynchronized", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](layerIndex, synchronizeType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetParameterSynchronized(BNM::Structures::Mono::String* name, int type, int synchronizeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetParameterSynchronized", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, type, synchronizeType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeDataContinuously() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeDataContinuously", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeDataContinuously() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeDataContinuously", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeDataDiscretly(BNM::IL2CPP::Il2CppObject* stream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeDataDiscretly", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeDataDiscretly(BNM::IL2CPP::Il2CppObject* stream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeDataDiscretly", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeSynchronizationTypeState(BNM::IL2CPP::Il2CppObject* stream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeSynchronizationTypeState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeSynchronizationTypeState(BNM::IL2CPP::Il2CppObject* stream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeSynchronizationTypeState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPhotonSerializeView(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPhotonSerializeView", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, info);
			}
			
		};
	}
}
