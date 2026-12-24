#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class JointDeltaProviderRef : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "JointDeltaProviderRef", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _jointDeltaProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointDeltaProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__jointDeltaProvider(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_jointDeltaProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PoseDetection.IJointDeltaProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $JointDeltaProvider$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$JointDeltaProvider$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PoseDetection.IJointDeltaProvider */
			void set_$JointDeltaProvider$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$JointDeltaProvider$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.PoseDetection.IJointDeltaProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_JointDeltaProvider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_JointDeltaProvider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_JointDeltaProvider(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_JointDeltaProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetPositionDelta(int joint, BNM::IL2CPP::Il2CppObject** delta) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPositionDelta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](joint, delta);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetRotationDelta(int joint, BNM::IL2CPP::Il2CppObject** delta) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRotationDelta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](joint, delta);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterConfig(BNM::IL2CPP::Il2CppObject* config) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterConfig", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnRegisterConfig(BNM::IL2CPP::Il2CppObject* config) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnRegisterConfig", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllJointDeltaProviderRef(BNM::IL2CPP::Il2CppObject* jointDeltaProvider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllJointDeltaProviderRef", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointDeltaProvider);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectJointDeltaProvider(BNM::IL2CPP::Il2CppObject* jointDeltaProvider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectJointDeltaProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointDeltaProvider);
			}
			
		};
	}
}
