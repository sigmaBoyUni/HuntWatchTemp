#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class UQueryMatcher : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "UQueryMatcher", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.RuleMatcher> */
		template <typename T = void* /*GENERICTYPE*/> T m_Matchers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Matchers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.RuleMatcher> */
		void set_m_Matchers(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Matchers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Traverse(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Traverse", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OnRuleMatchedElement(BNM::IL2CPP::Il2CppObject* matcher, BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRuleMatchedElement", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](matcher, element);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T NoProcessResult(BNM::IL2CPP::Il2CppObject* e, BNM::IL2CPP::Il2CppObject* i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NoProcessResult", 2);
			return __bnm__method__(e, i);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TraverseRecursive(BNM::IL2CPP::Il2CppObject* element, int depth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraverseRecursive", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element, depth);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Run(BNM::IL2CPP::Il2CppObject* root, void* /*GENERICTYPE*/ matchers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](root, matchers);
		}
		
	};
}
