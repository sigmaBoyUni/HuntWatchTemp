#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class FirstQueryMatcher : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "FirstQueryMatcher", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.UIElements.UQuery/FirstQueryMatcher */
		template <typename T = GlobalNamespace::FirstQueryMatcher*> static T Instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.UQuery/FirstQueryMatcher */
		static void set_Instance(GlobalNamespace::FirstQueryMatcher* value) {
			static BNM::Field<GlobalNamespace::FirstQueryMatcher*> __bnm__field__ = StaticClass().GetField("Instance");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OnRuleMatchedElement(BNM::IL2CPP::Il2CppObject* matcher, BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRuleMatchedElement", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](matcher, element);
		}
		/* @brief Orig Type: UnityEngine.UIElements.UQuery/SingleQueryMatcher */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateNew() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNew", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
