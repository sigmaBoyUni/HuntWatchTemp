#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class MoveRelativeToTarget : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "MoveRelativeToTarget", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _current() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_current");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__current(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_current");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _originalTarget() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_originalTarget");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__originalTarget(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_originalTarget");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _originalSource() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_originalSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__originalSource(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_originalSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Pose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Pose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Stopped() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Stopped", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MoveTo(BNM::IL2CPP::Il2CppObject* target) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveTo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateTarget(BNM::IL2CPP::Il2CppObject* target) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTarget", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopAndSetPose(BNM::IL2CPP::Il2CppObject* source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopAndSetPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Tick() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Tick", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
