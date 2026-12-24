#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Filtering {
					class XRAngleGazeEvaluator : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Filtering", "XRAngleGazeEvaluator", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: UnityEngine.Transform */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_GazeTransform() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GazeTransform");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Transform */
						void set_m_GazeTransform(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_GazeTransform");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_MaxAngle() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxAngle");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_MaxAngle(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxAngle");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: UnityEngine.Camera */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetXROriginCamera() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetXROriginCamera", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: UnityEngine.Transform */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_gazeTransform() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gazeTransform", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_gazeTransform(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gazeTransform", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_maxAngle() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxAngle", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_maxAngle(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxAngle", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T InitializeGazeTransform() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeGazeTransform", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnEnable() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Reset() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T CalculateNormalizedScore(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* target) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateNormalizedScore", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, target);
						}
						
					};
				}
			}
		}
	}
}
