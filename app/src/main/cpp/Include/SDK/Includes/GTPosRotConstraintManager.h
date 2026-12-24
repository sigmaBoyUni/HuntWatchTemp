#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class GTPosRotConstraintManager : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "GTPosRotConstraintManager", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: GTPosRotConstraintManager */
		template <typename T = GlobalNamespace::GTPosRotConstraintManager*> static T instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: GTPosRotConstraintManager */
		static void set_instance(GlobalNamespace::GTPosRotConstraintManager* value) {
			static BNM::Field<GlobalNamespace::GTPosRotConstraintManager*> __bnm__field__ = StaticClass().GetField("instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T hasInstance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasInstance");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_hasInstance(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasInstance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<GorillaPosRotConstraint> */
		template <typename T = void* /*GENERICTYPE*/> static T constraints() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("constraints");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<GorillaPosRotConstraint> */
		static void set_constraints(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("constraints");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,GTPosRotConstraintManager/Range> */
		template <typename T = void* /*GENERICTYPE*/> static T componentRanges() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("componentRanges");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,GTPosRotConstraintManager/Range> */
		static void set_componentRanges(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("componentRanges");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CreateManager() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateManager", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetInstance(GlobalNamespace::GTPosRotConstraintManager* manager) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInstance", 1);
			return __bnm__method__(manager);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Register(BNM::IL2CPP::Il2CppObject* component) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 1);
			return __bnm__method__(component);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Unregister(BNM::IL2CPP::Il2CppObject* component) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unregister", 1);
			return __bnm__method__(component);
		}
		
	};
}
