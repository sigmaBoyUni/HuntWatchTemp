#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class SequenceActiveState : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "SequenceActiveState", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.Sequence */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _sequence() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sequence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.Sequence */
				void set__sequence(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sequence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _activateIfStepsStarted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activateIfStepsStarted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__activateIfStepsStarted(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_activateIfStepsStarted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _activateIfStepsComplete() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activateIfStepsComplete");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__activateIfStepsComplete(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_activateIfStepsComplete");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Active() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllSequenceActiveState(BNM::IL2CPP::Il2CppObject* sequence, bool activateIfStepsStarted, bool activateIfStepsComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllSequenceActiveState", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sequence, activateIfStepsStarted, activateIfStepsComplete);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectSequence(BNM::IL2CPP::Il2CppObject* sequence) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSequence", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sequence);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectActivateIfStepsStarted(bool activateIfStepsStarted) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectActivateIfStepsStarted", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activateIfStepsStarted);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectActivateIfStepsComplete(bool activateIfStepsComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectActivateIfStepsComplete", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activateIfStepsComplete);
				}
				
			};
		}
	}
}
