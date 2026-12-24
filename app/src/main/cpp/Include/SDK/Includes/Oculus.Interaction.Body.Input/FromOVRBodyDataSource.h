#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace Input {
				class FromOVRBodyDataSource : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.Input", "FromOVRBodyDataSource", BNM::Image("Oculus.Interaction.OVR.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.Object */
					template <typename T = BNM::UnityEngine::Object*> T _dataProvider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dataProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Object */
					void set__dataProvider(BNM::UnityEngine::Object* value) {
						static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_dataProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: OVRSkeleton/IOVRSkeletonDataProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T DataProvider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DataProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: OVRSkeleton/IOVRSkeletonDataProvider */
					void set_DataProvider(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DataProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Object */
					template <typename T = BNM::UnityEngine::Object*> T _cameraRigRef() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cameraRigRef");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Object */
					void set__cameraRigRef(BNM::UnityEngine::Object* value) {
						static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_cameraRigRef");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Input.IOVRCameraRigRef */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T CameraRigRef() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CameraRigRef");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Input.IOVRCameraRigRef */
					void set_CameraRigRef(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CameraRigRef");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _processLateUpdates() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_processLateUpdates");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__processLateUpdates(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_processLateUpdates");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.Input.BodyDataAsset */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _bodyDataAsset() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bodyDataAsset");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.Input.BodyDataAsset */
					void set__bodyDataAsset(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_bodyDataAsset");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.Input.OVRSkeletonMapping */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _mapping() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mapping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.Input.OVRSkeletonMapping */
					void set__mapping(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_mapping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Oculus.Interaction.Body.Input.BodyDataAsset */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DataAsset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DataAsset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Start() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDisable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleInputDataDirtied(bool isLateUpdate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleInputDataDirtied", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isLateUpdate);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
