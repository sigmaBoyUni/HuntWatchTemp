#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			class BodyDebugGizmos : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Body", "BodyDebugGizmos", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _body() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_body");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__body(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_body");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Body.Input.IBody */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Body() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Body");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Body.Input.IBody */
				void set_Body(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Body");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Body.BodyDebugGizmos/CoordSpace */
				template <typename T = int> T _space() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_space");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Body.BodyDebugGizmos/CoordSpace */
				void set__space(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_space");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _started() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__started(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Body.BodyDebugGizmos/CoordSpace */
				template <typename T = int> T get_Space() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Space", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Space(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Space", 1);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetWorldJointPose(int jointId, BNM::IL2CPP::Il2CppObject** pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetWorldJointPose", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, pose);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetParentJointId(int jointId, int* parent) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetParentJointId", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, parent);
				}
				/* @brief Orig Type: Oculus.Interaction.Body.SkeletonDebugGizmos/VisibilityFlags */
				template <typename T = int> T GetModifiedDrawFlags() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetModifiedDrawFlags", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleBodyUpdated() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleBodyUpdated", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllBodyJointDebugGizmos(BNM::IL2CPP::Il2CppObject* body) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllBodyJointDebugGizmos", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](body);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectBody(BNM::IL2CPP::Il2CppObject* body) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectBody", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](body);
				}
				
			};
		}
	}
}
