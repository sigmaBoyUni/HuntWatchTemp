#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class DistantCandidateComputer$2 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "DistantCandidateComputer`2", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: Oculus.Interaction.DistantPointDetectorFrustums */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _detectionFrustums() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_detectionFrustums");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.DistantPointDetectorFrustums */
			void set__detectionFrustums(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_detectionFrustums");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _detectionDelay() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_detectionDelay");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__detectionDelay(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_detectionDelay");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _hoverStartTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hoverStartTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__hoverStartTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_hoverStartTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.DistantPointDetector */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _detector() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_detector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.DistantPointDetector */
			void set__detector(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_detector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TInteractable */
			template <typename T = void*> T _stableCandidate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stableCandidate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TInteractable */
			void set__stableCandidate(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_stableCandidate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TInteractable */
			template <typename T = void*> T _pointedCandidate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointedCandidate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TInteractable */
			void set__pointedCandidate(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_pointedCandidate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.DistantPointDetectorFrustums */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DetectionFrustums() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DetectionFrustums", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DetectionFrustums(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DetectionFrustums", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_DetectionDelay() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DetectionDelay", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DetectionDelay(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DetectionDelay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Origin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Origin", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TInteractable */
			template <typename T = void*> T ComputeCandidate(void* /*GENERICTYPE*/ registry, void* interactor, BNM::IL2CPP::Il2CppObject** bestHitPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCandidate", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](registry, interactor, bestHitPoint);
			}
			/* @brief Orig Type: TInteractable */
			template <typename T = void*> T ComputeBestInteractable(void* /*GENERICTYPE*/ candidates, bool narrowSearch, BNM::IL2CPP::Il2CppObject** bestHitPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeBestInteractable", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](candidates, narrowSearch, bestHitPoint);
			}
			
		};
	}
}
