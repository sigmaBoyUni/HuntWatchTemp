#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			namespace Debug {
				class TransformFeatureVectorDebugParentVisual : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.PoseDetection.Debug", "TransformFeatureVectorDebugParentVisual", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: Oculus.Interaction.PoseDetection.TransformRecognizerActiveState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _transformRecognizerActiveState() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_transformRecognizerActiveState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.PoseDetection.TransformRecognizerActiveState */
					void set__transformRecognizerActiveState(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_transformRecognizerActiveState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _vectorVisualPrefab() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_vectorVisualPrefab");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.GameObject */
					void set__vectorVisualPrefab(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_vectorVisualPrefab");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetTransformFeatureVectorAndWristPos(int feature, bool isHandVector, BNM::IL2CPP::Il2CppObject* featureVec, BNM::IL2CPP::Il2CppObject* wristPos) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTransformFeatureVectorAndWristPos", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](feature, isHandVector, featureVec, wristPos);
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
					template <typename T = void> T CreateVectorDebugView(int feature, bool trackingHandVector) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateVectorDebugView", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](feature, trackingHandVector);
					}
					
				};
			}
		}
	}
}
